# Mixxx 简体中文说明

> 本文由 AI 助手自主生成。

Mixxx 是一款开源 DJ 软件，可在 macOS、Windows 和 Linux 上使用。它支持多碟盘混音、耳机预听、节拍同步、热切点、循环、效果器、自动混音、录音和直播，也支持 MIDI/HID 控制器。原始项目说明见 [README.md](README.md)，完整开发流程见 [CONTRIBUTING.md](CONTRIBUTING.md)。

## 安装和切换语言

1. 在 Apple Silicon Mac 上打开本地构建的 arm64 DMG，将 **Mixxx.app** 拖到“应用程序”。如果要保留已安装版本，先将新版复制到另一个文件夹再试用。
2. 打开 Mixxx。依次进入 **首选项 → 界面 → 语言和区域**。在英文界面中，这几项分别显示为 **Preferences → Interface → Locale**；macOS 的入口在 **Mixxx** 应用菜单中。
3. 选择 **Chinese (China) — 简体中文**，应用设置并完全退出 Mixxx，再重新启动。“跟随系统”会保留 Mixxx 按系统区域选择语言的行为。

也可以从终端用简体中文打开一个新实例，不更改已有配置的语言选项：

```sh
open -na /Applications/Mixxx.app --args --locale zh_CN
```

本地构建的应用使用 ad hoc 签名，未经过 Apple 公证，与官方发布包的签名不同。

## 第一次混音

1. 在 **首选项 → 声音硬件** 中选择主输出和耳机输出。使用 DJ 控制器时，先确认两路输出能独立工作。
2. 在 **首选项 → 曲库** 中添加存放音乐的文件夹，扫描后将一首音轨拖到碟盘 1，将另一首拖到碟盘 2。
3. 播放碟盘 1，在耳机中预听碟盘 2。需要时使用 **同步**、**节拍网格**、**切入点**或**热切点**对齐，再用通道推子和交叉推子过渡。
4. 先用几首音轨测试增益、预听、录音和控制器映射，再将该开发构建用于正式演出。

## 本次汉化覆盖范围

- 菜单、首选项、曲库、播放列表、音轨分析、导出、控制器和音频设备对话框。
- 内置经典皮肤的常用标签，以及实验性 LateNight QML 的工具栏、碟盘和设置面板。
- 术语统一为“曲库”“音轨”“碟盘”“节拍网格”“热切点”“交叉推子”“分轨”和“自动混音”。保留 BPM、CUE、FX、PFL 等常用缩写和产品名。第三方皮肤、控制器自带显示文案和音轨元数据不属于这份词库。

## 重新构建 Apple Silicon DMG

在 Apple Silicon Mac 上准备 Xcode、CMake 和 Ninja。以下命令从项目根目录运行；首次配置会下载并校验仓库指定的预构建依赖：

```sh
export BUILDENV_RELEASE=TRUE
source tools/macos_buildenv.sh setup
cmake -S . -B build-arm64 \
  -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=arm64 \
  -DBULK=ON -DMACOS_BUNDLE=ON -DCOREAUDIO=ON -DHSS1394=ON \
  -DMODPLUG=ON -DQML=ON -DWAVPACK=ON -DBATTERY=ON -DBROADCAST=ON \
  -DHID=ON -DKEYFINDER=ON -DLILV=ON -DOPUS=ON -DQTKEYCHAIN=ON \
  -DVINYLCONTROL=ON -DVCPKG_TARGET_TRIPLET="$VCPKG_TARGET_TRIPLET"
cmake --build build-arm64 --parallel 7
cpack --config build-arm64/CPackConfig.cmake -G DragNDrop -B build-arm64/dist
```

简体中文的翻译源为 `res/translations/mixxx_zh_CN.ts`。修改译文后必须重新生成 `.qm`；安装包读取的是 `.qm`，不是 `.ts`：

```sh
"$MIXXX_VCPKG_ROOT/installed/$VCPKG_TARGET_TRIPLET/tools/Qt6/bin/lrelease" \
  -nounfinished res/translations/mixxx_zh_CN.ts \
  -qm res/translations/mixxx_zh_CN.qm
```

产物位于 `build-arm64/dist/`。可用 `hdiutil verify` 校验镜像完整性；挂载后用 `lipo -archs` 确认 `Mixxx.app/Contents/MacOS/Mixxx` 是 `arm64`。实际提交前，应按仓库要求用真实 DJ 设备测试后再由开发者本人提交。

> 本文由 AI 助手自主生成。
