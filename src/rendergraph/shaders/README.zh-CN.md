> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。

# rendergraph 着色器

本目录的 CMakeLists.txt 将 SPIR-V 着色器打包为 qsb 文件，供 `rendergraph::MaterialShader` 使用。

## 在 QML / Qt 场景图中使用

可以通过 `QSGShader` 直接使用 qsb 文件；rendergraph 的 scenegraph 实现也采用这种方式。

## 在 OpenGL 中使用

视 Qt 版本而定，`rendergraph::MaterialShader` 的 opengl 实现会直接使用 .qsb 着色器包，或使用从中提取的 GLSL 着色器：

### Qt >= 6.6

通过 `QShader` 在代码中提取 GLSL 着色器，再交给 `QOpenGLShader` 使用。

### Qt < 6.6

必须先从 qsb 着色器包提取 GLSL 着色器，再交给 `QOpenGLShader` 使用。可运行 mixxx/tools 目录下的 `rg_generate_shaders_gl.py` 脚本：

```console
$ ../../../tools/rg_generate_shaders_gl.py --cmake generated_shaders_gl.cmake *.vert *.frag
```

运行脚本前，请确保能从 PATH 找到 qsb 和 spirv 命令。qsb 随 Qt 提供；spirv 随 Vulkan SDK 提供，可从 <https://vulkan.org> 下载。

脚本还会生成 `generated_shaders_gl.cmake`，在其中设置一个列出全部 GLSL 着色器的 CMake 变量，供本目录下的 CMakeLists.txt 使用。

> 本简体中文版由 AI 生成。[英文原文](README.md)；如有出入，以英文原文为准。
