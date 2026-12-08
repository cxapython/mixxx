> 本简体中文版由 AI 生成。[英文原文](CONTRIBUTING.md)；如有出入，以英文原文为准。

# 为 Mixxx 做贡献

感谢你为 [Mixxx](https://mixxx.org/) 做贡献！Mixxx 是一款免费、开源的 DJ 软件，使用 C++、Qt 和 JavaScript（用于控制器映射）开发。我们的团队由世界各地的志愿者组成，以共识推动工作，很高兴你能加入。你的贡献将帮助全球的 DJ！本文介绍工作流程中的技术细节。社区交往方面，请参阅本仓库的 [CODE_OF_CONDUCT.md](https://github.com/mixxxdj/mixxx/blob/main/CODE_OF_CONDUCT.md)。我们鼓励你在贡献代码前先到 [Zulip 聊天室](https://mixxx.zulipchat.com/) 介绍自己。

**目录：**

1. [概览](#概览)
   - [重要指南和政策](#重要指南和政策)
   - [Git 仓库](#git-仓库)
2. [入门](#入门)
3. [设置 pre-commit](#设置-pre-commit)
4. [代码风格](#代码风格)
   - [代码格式](#代码格式)
   - [C++ 约定](#c-约定)
   - [进阶约定](#进阶约定)
   - [JavaScript（控制器映射）](#javascript-控制器映射)
   - [QML](#qml)
5. [Git 工作流程](#git-工作流程)
6. [拉取请求](#拉取请求)
7. [代码审查](#代码审查)
8. [合并](#合并)
9. [核心团队](#核心团队)
10. [延伸阅读](#延伸阅读)

## 概览

[Mixxx Wiki](https://github.com/mixxxdj/mixxx/wiki) 等地方还有许多面向用户和开发者的实用信息，包括[详细的构建说明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。本文足以帮助你起步。

### 重要指南和政策

- [Git 工作流程](#git-工作流程)
- [代码规范](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)与[设置 `pre-commit`](#设置-pre-commit)
- [最低要求政策](https://github.com/mixxxdj/mixxx/wiki/Minimum-requirements-policy)
- [国际化工作流程](https://github.com/mixxxdj/mixxx/wiki/Internationalization)
- [发布核对清单](https://github.com/mixxxdj/mixxx/wiki/Release-Checklist-2.5.0)

### Git 仓库

本仓库包含 Mixxx 源代码、皮肤、控制器映射和一些辅助脚本。我们还有其他几个 Git 仓库：

- [mixxxdj/website](https://github.com/mixxxdj/website)：[mixxx.org](https://mixxx.org/) 主站的内容，由 [Pelican 静态站点生成器](https://getpelican.com/) 生成。
- [mixxxdj/manual](https://github.com/mixxxdj/manual)：Mixxx 手册的内容，使用 [Sphinx](https://www.sphinx-doc.org/)。
- [mixxxdj/vcpkg](https://github.com/mixxxdj/vcpkg)：为 macOS、Windows、Android 和 Linux（静态链接构建）打包的依赖项。

每次提交变更后，[GitHub Actions](https://github.com/features/actions) 都会自动构建和部署这些项目。欢迎向其中任何一个仓库发起拉取请求。

## 入门

1. 点击 <https://github.com/mixxxdj/mixxx> 上的 **Fork** 按钮，创建自己的派生仓库。

2. 将派生仓库**克隆到本地**：

    ```shell
    git clone https://github.com/<your-username>/mixxx.git
    cd mixxx
    ```

3. **配置上游远程仓库**，以便从 Mixxx 官方仓库拉取更新到自己的分支：

    ```shell
    git remote add upstream https://github.com/mixxxdj/mixxx.git
    ```

4. 为你的工作**创建分支**：

      ```shell
      git checkout -b my-feature
      ```

      缺陷修复以当前稳定分支为目标（如 `2.5`），新功能以 `main` 为目标。

5. **安装适用于你的平台的依赖项**：

    构建 Mixxx 需要许多库。我们提供了便于安装这些依赖项的脚本：

    | 平台 | 命令 | 要求 |
    | -- | ------- | ------------ |
    | Windows | `tools\windows_buildenv.bat` | 下载约 2.5 GB，占用磁盘空间约 9 GB |
    | macOS | `source tools/macos_buildenv.sh setup` | 下载约 1.5 GB，占用磁盘空间约 3 GB |
    | Debian/Ubuntu | `tools/debian_buildenv.sh setup` | 下载约 200 MB，占用磁盘空间约 1 GB |
    | Fedora | `tools/rpm_buildenv.sh setup` | 下载约 200 MB，占用磁盘空间约 1 GB |
    | Arch | `tools/archlinux_buildenv.sh setup` | 下载约 200 MB，占用磁盘空间约 1 GB |
    | Flatpak | `tools/flatpak_buildenv.sh setup` | 下载约 2.6 GB，占用磁盘空间约 5 GB |
    | Android | `tools/android_buildenv.sh setup`（见 [Wiki 文章](https://github.com/mixxxdj/mixxx/wiki/Building-for-Android)） | 下载约 3.4 GB，占用磁盘空间 13 GB |
    | 其他 Linux 发行版 | 见 [Wiki 文章](https://github.com/mixxxdj/mixxx/wiki/Compiling%20on%20Linux) | |

    其他平台请参阅 Wiki 的[构建说明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。

6. **构建**：

     ```shell
     mkdir build && cd build
     cmake ..
     cmake --build . --parallel $(nproc)
     ```

     当前目录下应已生成可运行的 `mixxx` 可执行文件。也可以用 `cpack` 生成安装包。

     如果要以 Flatpak 形式构建并安装 Mixxx，请参阅 [packaging/flatpak/README.md](packaging/flatpak/README.md)。

     各目标操作系统的详细构建说明见 [Wiki](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。

7. **运行测试**：

    使用 `ctest` 或 `mixxx-test`（后者适合用调试器运行测试）。

## 设置 pre-commit

安装 [pre-commit](https://pre-commit.com/#install)，让提交自动检查 C++ 和 JavaScript 代码是否符合项目风格。这可以减少审查时对格式细节的反复沟通。安装好 pre-commit 后，在本地 Git 仓库中进行设置：

```shell
pip install pre-commit   # or use your system package manager
cd /path/to/mixxx
pre-commit install
pre-commit install -t pre-push
```

如需跳过特定的钩子：

```shell
SKIP=clang-format,end-of-file-fixer git commit
```

这比 `git commit --no-verify` 更好，因为其他钩子仍会运行。可以使用 `SKIP` 将格式变更和逻辑变更拆成前后两个提交（见下文的[代码格式](#代码格式)）。

## 代码风格

### 代码格式

项目根目录的 [`.clang-format`](.clang-format) 定义了格式（以 Google 风格为基础，缩进 4 个空格，续行缩进 8 个空格）。**只格式化新增或修改的代码**，不要批量重新格式化无关代码。格式变更与逻辑变更应分别提交。

### C++ 约定

- 缩进使用 4 个空格，禁止用制表符。每行硬上限为 100 列，建议不超过 80 列。
- **命名**：类用 `CamelCase`，方法用 `camelBack()`，成员用 `m_prefix`，指针用 `pPrefix`，常量用 `kPascalCase`，枚举用 `enum class CamelCase`，ControlObject 和设置的键用 `snake_case`。
- 大括号遵循 Google 风格（左大括号不另起一行）。控制流的主体即便只有一行也要加大括号。
- 使用 `#pragma once`，不用头文件包含防护宏。
- **包含顺序**（各组之间空一行，组内按字母排序）：配套头文件 → 系统 → Qt → 依赖库 → Mixxx 本地头文件 → 前向声明。
- 不要直接使用 `new`/`delete`，请用 `std::make_unique`、`std::make_shared` 或 `make_parented`。
- 不用 `goto`、`Q_UNUSED`（改用无名参数）或 C 风格的枚举。
- 头文件中的文档注释用 `///`。待办用 `// TODO(username)` 或 `// TODO(issue URL)`。

### 进阶约定

初次贡献时通常不必担心以下约定：

- 新代码放在 `namespace mixxx {}` 内；`.cpp` 文件中仅本文件使用的辅助代码放在匿名命名空间中。
- 字符串字面量用 `QStringLiteral("...")`，可翻译字符串用 `tr("...")`。
- 所有重写虚函数的地方都加 `override`，省略冗余的 `virtual` 关键字。
- 非 const 输出参数用指针而非引用（历史约定）。
- 谨慎使用 lambda；审查时会特别检查对象生命周期和控制流问题。
- 防御性检查用 `VERIFY_OR_DEBUG_ASSERT(cond) { recovery; }`。

完整的 C++ 风格指南见 Wiki 的[代码规范](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)。

### JavaScript 控制器映射

- 脚本位于 `res/controllers/`。pre-commit 会运行 ESLint 检查（[`eslint.config.cjs`](eslint.config.cjs)）。
- 使用 Components JS 库和 JSDoc 注释。

### QML

Mixxx 界面正在用 QML 重写。新代码还不稳定，会频繁变化。

- 源代码位于 `res/qml/` 和 `src/qml/`。
- 可以通过 pre-commit 运行 `qmlformat` 和 `qmllint`。

## Git 工作流程

- **每个功能或缺陷修复使用独立分支。** 这样各项改动可以单独审查和合并。操作方法见[使用 Git](https://github.com/mixxxdj/mixxx/wiki/using-git)。读完仍有疑问，可在 [Zulip](https://mixxx.zulipchat.com/) 寻求帮助。
- **每个提交都必须能构建。** 提交越小越易审查；这也有助于确保 [git bisect](https://git-scm.com/book/en/v2/Git-Tools-Debugging-with-Git#_binary_search) 正常工作。如果有很多改动要提交，可以用 [Git 图形客户端](https://git-scm.com/downloads/guis) 挑出具体的改动，分别做成小提交。
- **保持 PR 小而集中。** 拉取请求越小，越便于审查和撤销。
- 提交说明用**祈使语气**。简洁说明本次改动的内容及原因。每行到 72 个字符就换行，以便在 GitHub 和其他 Git 工具中完整显示。例如：

  推荐：

      DlgPrefEffects: add QListWidget to set order of chains

      This order will soon be used by new ControlObjects to load them
      from controllers.

  不推荐：

      address comments from PR review

  更多细节见[如何编写 Git 提交说明](https://chris.beams.io/posts/git-commit/)。

- **将重构或补正提交与逻辑提交分开。** 先提交只清理或重排代码、不会改变行为的重构，再提交逻辑变更。
- 对需要在合并前压缩的改动使用 `git commit --fixup=<sha>`。仅在审查者要求时压缩提交。
- 通常应优先合并，而不是变基。除非已与审查者讨论，否则不要变基。对已有拉取请求的分支变基后，审查者无法区分最新改动和看过的部分，只好重复审查。直接留在某个提交上的评论也会丢失。变基后的各个提交很可能没有测试，日后运行 `git bisect` 时可能遇到构建失败。如果只是想在推送后的几分钟内变基修正小错误，只要还没有人开始审查就可以。只要提交仍然聚焦于一个主题，随时都可以用 `git commit --amend` 修订。
- 如果计划在合并前变基，以消除来回修订之类的提交，可以用 --fixup 提交，也可以在提交说明开头手动加上 "fixup!"。这样可以防止变基前就被合入上游。
- 如果协助他人处理尚未合并的拉取请求，请向对方的派生仓库发起拉取请求。在上游拉取请求（目标为 mixxxdj/mixxx）留言，附上你的拉取请求链接，方便其他贡献者了解改动。
- 低风险的缺陷修复应以稳定分支为目标（例如 `2.3`），但这里的修复必须对用户有直接影响。如果只是在阅读代码时发现了小问题，或只是想清理代码，应以 `main` 或 beta 分支为目标。
- 控制器映射应以稳定分支为目标，除非使用了 beta 或 `main` 分支里的新功能。
- 如果拉取请求改动了图形界面，请提供修改前后的截图。
- 请协助审查他人的拉取请求。别人审查你的变更时，也请投桃报李。Mixxx 能继续发展有赖大家协作。即使不熟悉改动涉及的代码，你也可以构建该分支，验证实际表现是否符合描述，并对用户体验设计提出意见。
- 如果你展现了良好的编程能力，协助审查拉取请求，贡献重大功能，并且长期参与 Mixxx，我们可能会邀请你加入核心团队。

## 拉取请求

- PR 应专注于一件事，不要混入不相关的格式、配置或重构改动。
- 选对目标分支：修复缺陷 → 稳定分支（如 `2.5`），新功能 → `main`。控制器映射以稳定分支为目标，除非用到 `main` 的新功能。
- 如果 PR 改动了图形界面，请提供修改前后的截图。
- CI（构建和测试）必须通过，PR 才能合并。
- 不要加入 `.DS_Store`、IDE 文件或其他未跟踪的产物。
- 如果在协助他人处理尚未合并的 PR，请向对方的派生仓库发起 PR，并在上游 PR 的留言中附上你的 PR 链接。

## 代码审查

- **审查他人的 PR。** 即使不熟悉相关领域，也可以构建分支、进行测试并反馈使用体验。别人审查你的拉取请求时，也请投桃报李。
- 审查者经常指出的问题：
  1. pre-commit 或 CI 未通过。
  2. 时间量没有使用 `std::chrono::duration`。
  3. 用手写的 `static_cast<int>` 代替 `Q_ENUM` + `QVariant::fromValue`。
  4. 提交说明不够具体：除了写*改了什么*，还要写*为什么改*。
  5. SVG 资源不符合现有约定（全尺寸、无边框）。

## 合并

拉取请求获得 LGTM（审查通过）后，由核心成员合并。参与审查的核心成员也可以合并该 PR。如果 PR 还没准备好合并，请留言说明。

## 核心团队

核心成员拥有 [mixxxdj 上游仓库](https://github.com/mixxxdj/)的写权限。核心团队关于合并、强制推送和分支管理的政策，请参阅 Wiki 的[贡献指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)。

- 为 GitHub 账号开启[双重身份验证（2FA）](https://help.github.com/en/github/authenticating-to-github/securing-your-account-with-two-factor-authentication-2fa)。
- *绝不要*向上游仓库（mixxxdj）强制推送。如果 Git 报错提示需要强制推送，请停下手头的操作，在 Zulip 上讨论。
- 与没有写权限的贡献者一样，所有非琐碎贡献都应通过拉取请求提出。不要合并自己的拉取请求。
- 如果没有其他贡献者对此改动表示疑虑或表示希望参与审查，你可以作为唯一审查者合并别人的拉取请求。请不要立刻合并，至少留一两天让其他人发表评论。大家都是志愿者，无法立即回应每一件事。
- 如果对拉取请求中的改动有分歧，请在取得共识后再合并。
- 合并之前先看 CI，确保能构建且测试通过。如果 CI 超时，请手动重启，或在本地构建该分支并运行测试，然后再合并。
- 将拉取请求合入稳定分支后，要把稳定分支合入 beta；合入 beta 分支后，要把 beta 分支合入 `main`。向旧版本移植时，使用 cherry-pick 或 rebase，而不要合并。
- 使用合并提交来合并 PR，保留原始提交。保留引用该拉取请求的默认提交说明 "Merge pull request ..."。如果 PR 含有无法构建的提交、反复修订的提交，或没有实际意义、不值得保留的提交说明，请作者在合并前压缩提交。也可以请贡献者勾选 "Allow edits and access to secrets by maintainers"，然后在本地压缩，或用 `/softfix` 评论远程压缩。参阅 [Softfix](https://github.com/daschuer/softfix/?tab=readme-ov-file#softfix-a-pull-request)。
- 默认公开讨论。只有确有必要保密的话题才发到 Zulip 私有频道。多数时候应发到公开频道，让所有人都能参与。
- Mixxx 参与 Google Summer of Code 时，你可以自愿担任导师。
- 默认只在发布分支上运行基准测试。也可在 PR 中用 `/benchmark` 评论请求运行。

## 延伸阅读

- [使用 Git](https://github.com/mixxxdj/mixxx/wiki/Using-Git)：分支、变基和常见工作流程
- [代码规范](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)：完整的 C++ 风格指南
- [贡献指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)：面向贡献者和核心团队的完整政策
- [开发者指南](https://github.com/mixxxdj/mixxx/wiki/Developer-Guide)
- [Mixxx Wiki](https://github.com/mixxxdj/mixxx/wiki)

> 本简体中文版由 AI 生成。[英文原文](CONTRIBUTING.md)；如有出入，以英文原文为准。
