# learnopengl

My notes and code while working through [learnopengl.com](https://learnopengl.com) in C++ and OpenGL 3.3 Core.
This is the learning repo; a separate mini render engine (models, lighting, shadows, camera, ImGui) is built on top of what I learn here.

## Progress

- [x] Hello Window / Hello Triangle (VBO, VAO, EBO)
- [x] Shaders — own `Shader` class (file loading, compile/link error checking, uniform setters)
- [x] Textures — stb_image, filtering, mipmaps, texture units, mixing two textures
- [ ] Transformations
- [ ] Coordinate Systems
- [ ] Camera

Each chapter's exercises are committed separately.

## Build (Windows, MSYS2 MinGW64)

    g++ *.cpp glad.c -Iinclude -o main.exe -lglfw3 -lopengl32 -lgdi32 -static-libgcc -static-libstdc++

Dependencies: GLFW, GLAD (OpenGL 3.3 Core), stb_image.