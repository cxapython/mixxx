> 本简体中文版由 AI 生成。[English · 英文原文](README.en.md)；项目说明如有出入，以英文原文为准。本地汉化包说明为中文版补充内容。

# Mixxx 简体中文说明

[![GitHub 最新标签](https://img.shields.io/github/tag/mixxxdj/mixxx.svg)](https://mixxx.org/download)
[![打包状态](https://repology.org/badge/tiny-repos/mixxx.svg)](https://repology.org/metapackage/mixxx/versions)
[![构建状态](https://github.com/mixxxdj/mixxx/actions/workflows/build.yml/badge.svg)](https://github.com/mixxxdj/mixxx/actions/workflows/build.yml)
[![测试覆盖率](https://coveralls.io/repos/github/mixxxdj/mixxx/badge.svg)](https://coveralls.io/github/mixxxdj/mixxx)
[![Zulip 聊天室](https://img.shields.io/badge/zulip-join_chat-brightgreen.svg)](https://mixxx.zulipchat.com)
[![捐助](https://img.shields.io/opencollective/all/mixxx?label=Donate)](https://mixxx.org/donate)

[Mixxx] 是一款自由、开源的 DJ 软件，提供现场混音所需的工具，可在 GNU/Linux、Windows 和 macOS 上运行。它支持多碟盘混音、耳机预听、节拍同步、热切点、循环、效果器、自动混音、录音和直播，也支持 MIDI/HID 控制器。

## 快速开始

1. 现场演出请[下载最新稳定版][download-stable]。
2. 想试用新功能或参与测试，请[下载开发版][download-testing]。
3. 想体验开发中的最新改动，可以克隆仓库：`git clone https://github.com/mixxxdj/mixxx.git`

## 问题跟踪

Mixxx 团队使用 [GitHub Issues][issues] 管理开发工作。发现缺陷或想提功能建议，可以[在 GitHub 上报告][fileabug]。想参与开发，可以从[入门缺陷列表][easybugs]认领一个问题。

## 构建 Mixxx

构建说明、代码风格和拉取请求流程见[贡献指南（简体中文）](CONTRIBUTING.zh-CN.md)和 [CONTRIBUTING.md](CONTRIBUTING.md)。关于本地汉化包，另见下文的[安装和切换语言](#安装和切换语言)与[重新构建 Apple Silicon DMG](#重新构建-apple-silicon-dmg)。

## 文档

使用 Mixxx 时，可以参考：

- [Mixxx 使用手册][manual]
- [Mixxx Wiki][wiki]
- [硬件兼容性][Hardware Compatibility]
- [制作皮肤][Creating Skins]

### 仓库简体中文文档索引

| 文档 | 简体中文版 | 英文原文 |
| --- | --- | --- |
| 贡献指南 | [简体中文](CONTRIBUTING.zh-CN.md) | [英文](CONTRIBUTING.md) |
| 行为准则 | [简体中文](CODE_OF_CONDUCT.zh-CN.md) | [英文](CODE_OF_CONDUCT.md) |
| 更新日志 | [简体中文](CHANGELOG.zh-CN.md) | [英文](CHANGELOG.md) |
| 打包证书与密钥轮换 | [简体中文](packaging/certificates/README.zh-CN.md) | [英文](packaging/certificates/README.md) |
| Flatpak 构建、打包与安装 | [简体中文](packaging/flatpak/README.zh-CN.md) | [英文](packaging/flatpak/README.md) |
| 渲染图架构 | [简体中文](src/rendergraph/README.zh-CN.md) | [英文](src/rendergraph/README) |
| 渲染图着色器 | [简体中文](src/rendergraph/shaders/README.zh-CN.md) | [英文](src/rendergraph/shaders/README.md) |
| 开发辅助工具 | [简体中文](tools/README.zh-CN.md) | [英文](tools/README) |

## 翻译

欢迎把 Mixxx 翻译成更多语言，并协助更新和校对现有译文。

- [协助翻译内容][Help translate content]
- [Mixxx 国际化 Wiki][Mixxx i18n wiki]
- [Mixxx 本地化论坛][Mixxx localization forum]
- [本地汉化术语](#本次汉化覆盖范围)

## 社区

Mixxx 汇集了开发者、DJ 和艺术家。可以通过以下途径关注开发与社区动态：

- 到 [Zulip][zulip] 与大家交流。
- 在 [Mastodon]、[Bluesky] 和 [Facebook] 关注我们。
- 订阅 [Mixxx 博客][blog]。
- 在 [Mixxx 论坛][discourse] 发帖。

## 许可证

Mixxx 基于 GPLv2 发布。许可证全文见 [LICENSE](LICENSE)。

## 安装和切换语言

1. 在 Apple Silicon Mac 上打开本地构建的 arm64 DMG，将 **Mixxx.app** 拖到“应用程序”。如果要保留已安装版本，先将新版复制到另一个文件夹再试用。
2. 首次启动时，如果没有保存过语言设置，Mixxx 默认使用**简体中文**。已经选择的其他语言或“跟随系统”会保留。
3. 如需切换，在 macOS 的 **Mixxx → 首选项 → 界面 → 语言和区域**（英文界面中为 **Mixxx → Preferences → Interface → Locale**）选择目标语言。应用设置后，完全退出并重新打开 Mixxx。

也可以从终端用简体中文打开一个新实例，不更改已有配置的语言选项：

```sh
open -na /Applications/Mixxx.app --args --locale zh_CN
```

本地构建的应用使用 ad hoc 签名，未经过 Apple 公证，与官方发布包的签名不同。

## 自定义键盘快捷键

打开 **Mixxx → 首选项 → 键盘快捷键**。列表按碟盘、混音器、曲库和菜单等分组，同时显示当前键位和默认键位。可以搜索动作，例如「播放」；也可以按键位搜索。

双击动作，按下新键位，再点「使用此快捷键」。如果键位已被占用，确认重新分配后会清除原绑定。还可以清除单个键位，或恢复该项默认值。点「应用」或「确定」后才会写入设置目录的 `Custom.kbd.cfg` 并立即生效；点击「取消」会丢弃未应用的修改。

要恢复整套默认键位，在这个页面点击「恢复默认值」后再应用。这会移除自定义映射（包括之前手动添加的键位）；只想恢复一项时，用「恢复该项默认值」。

## Midnight Console 双碟盘皮肤

在 **Mixxx → 首选项 → 界面 → 皮肤** 选择 `MidnightConsole`，点「应用」。它会显示顶部叠放波形、左蓝右红的双碟盘、中置混音器和底部曲库。盘上的指针随唱片转动，外圈显示音轨已播放的比例。用鼠标拖动盘面可搓碟，点击小波形可以定位；顶部「曲库」按钮在演出布局和曲库最大化之间切换。

这个皮肤使用 Mixxx 原生组件，不需要开发者模式，也不更改已有快捷键或默认皮肤。没有安装额外的 VirtualDJ 功能或资源。

## 第一次混音

1. 在 **首选项 → 声音硬件** 中选择主输出和耳机输出。使用 DJ 控制器时，先确认两路输出能独立工作。
2. 在 **首选项 → 曲库** 中添加存放音乐的文件夹，扫描后将一首音轨拖到碟盘 1，将另一首拖到碟盘 2。
3. 播放碟盘 1，在耳机中预听碟盘 2。需要时使用 **同步**、**节拍网格**、**切入点**或**热切点**对齐，再用通道推子和交叉推子过渡。
4. 先用几首音轨测试增益、预听、录音和控制器映射，再将该开发构建用于正式演出。

## 本次汉化覆盖范围

- 菜单、首选项、曲库、播放列表、音轨分析、导出、控制器和音频设备对话框。
- 内置经典皮肤的常用标签和「皮肤设置」侧栏，以及实验性 LateNight QML 的工具栏、碟盘和设置面板。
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

[mixxx]: https://mixxx.org
[download-stable]: https://mixxx.org/download/#stable
[download-testing]: https://mixxx.org/download/#testing
[issues]: https://github.com/mixxxdj/mixxx/issues
[fileabug]: https://github.com/mixxxdj/mixxx/issues/new/choose
[mastodon]: https://floss.social/@mixxx
[Bluesky]: https://bsky.app/profile/mixxx.bsky.social
[facebook]: https://www.facebook.com/pages/Mixxx-DJ-Software/21723485212
[blog]: https://mixxx.org/news/
[manual]: https://manual.mixxx.org/
[wiki]: https://github.com/mixxxdj/mixxx/wiki
[easybugs]: https://github.com/mixxxdj/mixxx/issues?q=is%3Aopen+is%3Aissue+label%3Aeasy
[creating skins]: https://mixxx.org/wiki/doku.php/Creating-Skins
[help translate content]: https://explore.transifex.com/mixxx-dj-software/
[Mixxx i18n wiki]: https://github.com/mixxxdj/mixxx/wiki/Internationalization
[Mixxx localization forum]: https://mixxx.discourse.group/c/translation/13
[hardware compatibility]: https://manual.mixxx.org/2.3/en/hardware/manuals.html
[zulip]: https://mixxx.zulipchat.com/
[discourse]: https://mixxx.discourse.group/

> 本简体中文版由 AI 生成。[English · 英文原文](README.en.md)；项目说明如有出入，以英文原文为准。本地汉化包说明为中文版补充内容。
