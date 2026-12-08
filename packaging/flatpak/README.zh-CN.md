> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。

# Mixxx Flatpak 使用说明

本文介绍如何使用 **tools/flatpak_buildenv.sh** 和 **packaging/flatpak/flatpak_build.sh** 这两个 Bash 脚本，将 Mixxx 构建、打包并安装为 Flatpak 应用。脚本提供多种构建配置选项，请先阅读本文再使用。

如果已经设置好 Flatpak，可直接使用推荐的构建选项。以下命令会安装系统级构建环境，编译 Mixxx Flatpak 单文件包，并为当前用户安装。此过程需要 15 GB 磁盘空间，通常约需 20 分钟。

`tools/flatpak_buildenv.sh setup --system`

`packaging/flatpak/flatpak_build.sh bundle`

`flatpak install --user Mixxx.flatpak`

## 前置条件

将 Mixxx 构建为 Flatpak 前，需要在系统上安装 **flatpak** 和 **flatpak-builder**。大多数 Linux 发行版都提供这两个软件的官方包，可以用系统的包管理器安装。也建议安装 **ccache**，它可以显著加快重新构建的速度。

如果使用不可变发行版（例如 Silverblue、Kinoite、Bazzite），可以在 Toolbx 或 Distrobox 容器内安装所需软件包并构建。

## Flatpak 构建环境

构建 Mixxx 需要两个 Flatpak 包：**org.kde.Platform** 和 **org.kde.Sdk**，通常分别称为 Flatpak 运行时和 Flatpak SDK。

大多数 Flatpak 运行时和 SDK 体积较大，但可以在应用间共享。如果已经在使用其他基于 Qt 的 Flatpak 应用，所需运行时可能已经安装。可以用 `flatpak list --all` 查看已安装的包。

## 设置构建环境

`tools/flatpak_buildenv.sh setup (--system | --user) [--builder] [--debug]`

构建环境设置脚本会执行以下操作：

- 将 Flathub 配置为 Flatpak 仓库
- 安装 org.kde.Platform 包
- 安装 org.kde.Sdk 包
- 可选：安装 org.flatpak.Builder 包
- 可选：安装 org.kde.Sdk.Debug 扩展

### 设置脚本选项

`--system` 将 Flathub 配置为系统仓库，并在系统范围内安装软件包，所有用户均可使用。这是设置构建环境的推荐选项。

`--user` 将 Flathub 配置为用户仓库，并仅为当前用户安装软件包。此选项与上面的系统级安装选项必须二选一。

`--builder` 安装可选的 **org.flatpak.Builder** 包。此包由 Flathub 维护，提供 Flatpak 版构建工具。它对不可变发行版尤其有用，因为可以直接在宿主系统上构建 Mixxx。

`--debug` 安装可选的 **org.kde.Sdk.Debug** 扩展，包含 Flatpak SDK 的调试符号和各种调试工具。此选项用于开发，构建或运行 Mixxx 并不需要它。

## 构建 Mixxx

`packaging/flatpak/flatpak_build.sh (bundle | debug | install | repo) [--builder] [--manifest <file>]`

构建脚本通过子命令选择四种 Flatpak 构建方式之一。脚本会在当前工作目录下创建构建目录和包文件，应从 Mixxx 源码树的根目录运行。

### 构建脚本选项

`--builder` 使用 **org.flatpak.Builder** Flatpak 包构建 Mixxx。此选项会自动授予构建器访问当前目录和 Flatpak 清单所在目录的权限。

`--manifest <file>` 接受自定义 Flatpak 构建清单文件。不指定时，使用默认清单 *packaging/flatpak/org.mixxx.Mixxx.yaml*。

## 构建用户安装包

`packaging/flatpak/flatpak_build.sh bundle [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

**bundle** 命令将 Mixxx 构建成一个 Flatpak 单文件安装包，便于在多台系统上安装。此构建方式推荐给所有 Mixxx 用户。

## 构建调试扩展

`packaging/flatpak/flatpak_build.sh debug [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

`flatpak install [--system | --user] Mixxx.Debug.flatpak`

**debug** 命令除了构建与上文相同的单文件安装包，还会生成调试扩展。该扩展包含调试符号，供开发使用；运行 Mixxx 不需要它。

## 直接安装 Flatpak

`packaging/flatpak/flatpak_build.sh install [--builder] [--manifest <file>]`

**install** 命令构建 Mixxx，并直接将其作为 Flatpak 应用安装给当前用户。如果使用 **org.flatpak.Builder** 构建 Mixxx，还会安装调试扩展。

## 构建本地 Flatpak 仓库

`packaging/flatpak/flatpak_build.sh repo [--builder] [--manifest <file>]`

**repo** 命令构建 Mixxx，并在 *flatpak_repo* 目录中创建 Flatpak 仓库。可以把该目录用作本地仓库，便于安装和更新软件包。**bundle** 和 **debug** 同样会创建此目录。

`flatpak --user remote-add --no-gpg-verify local-mixxx-repo ~/mixxxdj/mixxx/flatpak_repo`

上例使用 **local-mixxx-repo** 作为仓库名，使用 *~/mixxxdj/mixxx/flatpak_repo* 作为仓库位置。安装 Mixxx 时，指定仓库名和应用 ID **org.mixxx.Mixxx**。重新构建后执行更新时，只需指定应用 ID。

`flatpak install [--system | --user] local-mixxx-repo org.mixxx.Mixxx`

`flatpak update org.mixxx.Mixxx`

> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。
