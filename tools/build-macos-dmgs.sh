#!/bin/bash
set -euo pipefail

fail() { printf '错误：%s\n' "$*" >&2; exit 1; }

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd -P)"
root="$(cd "$script_dir/.." && pwd -P)"
cd "$root"

case "${1:-all}" in
  -h|--help)
    printf '%s\n' '用法：bash tools/build-macos-dmgs.sh [all|arm64|x86_64]' \
      '默认依次生成 Apple Silicon 和 Intel 两个 DMG。JOBS=8 可调整并发数。'
    exit 0 ;;
  all|arm64|x86_64|--intel-worker) ;;
  *) fail '用法：bash tools/build-macos-dmgs.sh [all|arm64|x86_64]' ;;
esac
[[ $# -le 1 ]] || fail '只接受一个架构参数。'
[[ "$(uname -s)" == Darwin ]] || fail '请在 macOS 上运行。'
export PATH="/opt/homebrew/bin:$PATH"
for tool in cmake ninja cpack; do
  command -v "$tool" >/dev/null || fail "找不到 $tool。"
done
if [[ -z "${DEVELOPER_DIR:-}" && "$(xcode-select -p 2>/dev/null || true)" != *.app/Contents/Developer ]]; then
  for dev in /Applications/Xcode.app/Contents/Developer /Applications/Xcode-*.app/Contents/Developer; do
    if [[ -d "$dev/Platforms/MacOSX.platform/Developer/SDKs" ]]; then
      export DEVELOPER_DIR="$dev"
      break
    fi
  done
fi
xcrun --sdk macosx --show-sdk-path >/dev/null || fail '找不到 macOS SDK，请检查 Xcode 或 DEVELOPER_DIR。'
JOBS="${JOBS:-8}"
[[ "$JOBS" =~ ^[1-9][0-9]*$ ]] || fail 'JOBS 必须是正整数。'
export JOBS
unset GITHUB_ENV BUILDENV_ARM64_CROSS
export BUILDENV_RELEASE=1
export BUILDENV_BASEPATH="$root/buildenv"

load_buildenv() {
  set +u
  source "$script_dir/macos_buildenv.sh" setup >/dev/null
  set -u
  triplet_root="$MIXXX_VCPKG_ROOT/installed/$VCPKG_TARGET_TRIPLET"
  toolchain="$MIXXX_VCPKG_ROOT/scripts/buildsystems/vcpkg.cmake"
  if [[ ! -f "$toolchain" || ! -f "$triplet_root/share/Qt6/Qt6Config.cmake" ]]; then
    [[ ! -e "$MIXXX_VCPKG_ROOT" ]] || fail "依赖目录不完整：$MIXXX_VCPKG_ROOT"
    printf '\n== 准备 %s ==\n' "$BUILDENV_NAME"
    local archive="$BUILDENV_BASEPATH/$BUILDENV_NAME.zip" unpack
    mkdir -p "$BUILDENV_BASEPATH"
    if [[ ! -f "$archive" ]]; then
      curl -fL --retry 3 -C - -o "$archive.part" "$BUILDENV_URL"
      mv "$archive.part" "$archive"
    fi
    printf '%s  %s\n' "$BUILDENV_SHA256" "$archive" | shasum -a 256 -c - \
      || fail "依赖包校验失败，请移走损坏的 ZIP 后重试：$archive"
    unpack="$(mktemp -d "$BUILDENV_BASEPATH/.unpack.XXXXXX")"
    if ! (cd "$unpack" && cmake -E tar xf "$archive" &&
          test -f "$BUILDENV_NAME/installed/$VCPKG_TARGET_TRIPLET/share/Qt6/Qt6Config.cmake" &&
          mv "$BUILDENV_NAME" "$MIXXX_VCPKG_ROOT"); then
      rm -rf -- "$unpack"
      fail "解压失败：$archive"
    fi
    rm -rf -- "$unpack"
  fi
}

package_dmg() (
  local target="$1" build="$2" out scratch version artifact app destination
  out="$build/dist"
  mkdir -p "$out"
  scratch="$(mktemp -d "$out/.package.XXXXXX")"
  trap 'rm -rf -- "$scratch"' EXIT
  printf '\n== 打包 %s ==\n' "$target"
  cpack --config "$build/CPackConfig.cmake" -G DragNDrop -B "$scratch" 2>&1 | tee "$build/dmg-package.log"
  local images=("$scratch"/*.dmg)
  [[ ${#images[@]} -eq 1 && -f "${images[0]}" ]] || fail 'CPack 未生成唯一的 DMG。'
  artifact="${images[0]}"
  app="$(find "$scratch/_CPack_Packages" -type d -name Mixxx.app -print -quit)"
  [[ -n "$app" ]] || fail '打包目录中没有 Mixxx.app。'
  [[ "$(xcrun lipo -archs "$app/Contents/MacOS/Mixxx")" == "$target" ]] || fail '包内主程序架构与目标不符。'
  while IFS= read -r -d '' dylib; do
    xcrun lipo "$dylib" -verify_arch "$target" || fail "依赖库架构不符：$dylib"
  done < <(find "$app/Contents" -type f -name '*.dylib' -print0)
  codesign --verify --deep --strict "$app"
  hdiutil verify "$artifact" > "$build/dmg-verify.log" 2>&1 || { cat "$build/dmg-verify.log" >&2; exit 1; }
  version="$(sed -n 's/^set(CPACK_PACKAGE_VERSION "\([^"]*\)")$/\1/p' "$build/CPackConfig.cmake")"
  [[ -n "$version" ]] || fail '无法读取 Mixxx 版本号。'
  destination="$out/Mixxx-$version-$target-zh-CN-MidnightConsole.dmg"
  mv -f "$artifact" "$destination"
  printf '已生成：%s\n' "$destination"
)

build_arch() {
  local target="$1" build cache host_qt pkg name bench=ON triplet_root toolchain dylib
  local -a qt_args=()
  load_buildenv
  build="$root/build-$target"
  cache="$build/CMakeCache.txt"
  if [[ "$target" == x86_64 ]]; then
    bench=OFF
    if [[ -n "${MIXXX_NATIVE_QT_TOOLS:-}" ]]; then
      host_qt="$MIXXX_NATIVE_QT_TOOLS"
      for pkg in "$host_qt"/share/Qt6*Tools; do
        name="${pkg##*/}"
        if [[ -d "$triplet_root/share/$name" ]] && grep -qs 'add_executable(' "$pkg/${name}Targets.cmake"; then
          qt_args+=("-D${name}_DIR=$pkg")
        fi
      done
      qt_args+=("-DQT_HOST_PATH=$host_qt" "-DQT_HOST_PATH_CMAKE_DIR=$host_qt/share"
        "-DQt6ShaderTools_DIR=$triplet_root/share/Qt6ShaderTools"
        "-DProtobuf_PROTOC_EXECUTABLE=$host_qt/tools/protobuf/protoc")
    fi
  fi
  mkdir -p "$build"
  if [[ -f "$cache" ]] && ! grep -Fxq "CMAKE_HOME_DIRECTORY:INTERNAL=$root" "$cache"; then
    fail "旧构建目录来自其他路径，请先移走：$build"
  fi
  if [[ -f "$build/build.ninja" && -f "$build/CPackConfig.cmake" ]] &&
      grep -Eq "^CMAKE_OSX_ARCHITECTURES:[^=]+=$target$" "$cache" &&
      grep -Eq '^CMAKE_BUILD_TYPE:[^=]+=Release$' "$cache" &&
      grep -Eq '^MACOS_BUNDLE:[^=]+=ON$' "$cache" &&
      grep -Eq '^QML:[^=]+=ON$' "$cache" &&
      grep -Fq "=$toolchain" "$cache" &&
      { [[ -z "${MIXXX_NATIVE_QT_TOOLS:-}" || "$target" == arm64 ]] ||
        grep -Fq "=$MIXXX_NATIVE_QT_TOOLS/share/Qt6CoreTools" "$cache"; }; then
    printf '\n== 复用 %s 构建缓存 ==\n' "$target"
  else
    printf '\n== 配置 %s ==\n' "$target"
    cmake -S "$root" -B "$build" -G Ninja -DCMAKE_MAKE_PROGRAM="$(command -v ninja)" \
      -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES="$target" -DCMAKE_SYSTEM_PROCESSOR="$target" \
      -DCMAKE_TOOLCHAIN_FILE="$toolchain" -DVCPKG_TARGET_TRIPLET="$VCPKG_TARGET_TRIPLET" \
      -DBULK=ON -DMACOS_BUNDLE=ON -DQML=ON -DCOREAUDIO=ON -DHSS1394=ON -DMODPLUG=ON \
      -DWAVPACK=ON -DBUILD_TESTING=ON -DBUILD_BENCH="$bench" ${qt_args[@]+"${qt_args[@]}"} \
      2>&1 | tee "$build/dmg-configure.log"
  fi
  cmake --build "$build" --target mixxx --parallel "$JOBS" 2>&1 | tee "$build/dmg-build.log"
  package_dmg "$target" "$build"
}

mode="${1:-all}"
if [[ "$mode" == --intel-worker ]]; then
  [[ "$(uname -m)" == x86_64 ]] || fail 'Intel 构建进程未以 x86_64 启动。'
  build_arch x86_64
elif [[ "$(uname -m)" == arm64 ]]; then
  case "$mode" in
    all|x86_64) /usr/bin/arch -x86_64 /usr/bin/true 2>/dev/null || fail 'Intel 构建需要本机先安装 Rosetta。' ;;
  esac
  case "$mode" in all|arm64) build_arch arm64 ;; esac
  if [[ "$mode" != arm64 ]]; then
    load_buildenv
    export MIXXX_NATIVE_QT_TOOLS="$triplet_root"
    /usr/bin/arch -x86_64 /bin/bash "$script_dir/build-macos-dmgs.sh" --intel-worker
  fi
elif [[ "$mode" == x86_64 ]]; then
  build_arch x86_64
else
  fail '默认双架构工作流请在 Apple Silicon 上运行；仅编译 Intel 版可传 x86_64。'
fi
