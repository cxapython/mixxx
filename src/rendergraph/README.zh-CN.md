> 本简体中文版由 AI 生成。[英文原文](README)；如有出入，以英文原文为准。

# rendergraph 渲染图

rendergraph 是一个抽象层，编译时可选以下两种后端之一：

- scenegraph（QtQuick 场景图类）
- opengl（基于 QOpenGL 的自定义类）

这个抽象层沿用了 QtQuick 场景图的设计，包括 Material、Geometry、Node 和 GeometryNode 等类，但只使用并开放其中一部分功能。

scenegraph 后端直接或近乎直接地调用底层 QtQuick 场景图类。opengl 层则自行实现了一组类，模拟 Qt 场景图类的行为。

rendergraph 的目标是让同一份代码无需修改即可用于 QWidgets 和 QML 应用，包括让二者使用同一套 Vulkan 风格的 GLSL 着色器代码。（QSGMaterialShader 使用 qsb 文件，QOpenGLShader 使用 qsb 生成的 OpenGL 着色器代码。）

rendergraph 主要通过由 Node 组成的图来渲染。这些节点通常是 GeometryNode 类型。一个 GeometryNode 使用 Geometry 保存所渲染的顶点数据（位置、纹理坐标、颜色信息等），并通过 Material 与底层着色器交互。uniform 数据通过 Material 设置。要了解这一设计，可以从 QtQuick 场景图文档入手。

代码组织如下：

- `common/rendergraph`：公共头文件。它们是两个后端共用的主要 API；编写与两个后端都兼容的代码时，只应包含这里的头文件。
- `common`：实现 `common/rendergraph` 头文件声明的、两个后端共用的功能。基本原则是“两个后端重复的代码应放在公共层”。
- `common/rendergraph/material`：为常见渲染操作提供若干基础材质，例如统一颜色、变化的颜色和纹理。
- `scenegraph`：实现 `common/rendergraph` 头文件中声明的、用于调用 scenegraph 后端的功能。
- `scenegraph/rendergraph`：英文原文称这里是 opengl 后端专用的公共头文件；此层位于 QtQuick 应用代码与公共 rendergraph API 之间。
- `scenegraph/backend`：scenegraph 后端的实现，位于 `common/rendergraph` API 与底层 QtQuick 场景图类之间。
- `opengl`：实现 `common/rendergraph` 头文件中声明的、用于调用 opengl 后端的功能。
- `opengl/rendergraph`：opengl 后端专用的公共头文件；此层位于 QWidgets/QOpenGL 应用代码与公共 rendergraph API 之间。
- `opengl/backend`：opengl 后端的实现，位于 `common/rendergraph` API 与模拟 QtQuick 场景图类行为的自定义类之间。

> 本简体中文版由 AI 生成。[英文原文](README)；如有出入，以英文原文为准。
