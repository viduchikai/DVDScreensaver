# DVDScreensaver

A small C++ screensaver project built with raylib that recreates the classic bouncing DVD logo.

## Why this project exists

This project was made as a hands-on learning project for building a C++ application with raylib using CMake.

The main purpose was not only to recreate the DVD screensaver effect, but also to understand how to structure a real project from scratch:
- organizing source files and headers,
- using a `CMakeLists.txt` at the project root,
- vendoring raylib source inside `third-party/raylib-src`,
- building raylib as part of the project instead of depending on prebuilt platform-specific binaries

This setup makes the project easier to study, rebuild, and move across environments because the raylib source is included directly in the repository.

## Features

- raylib-based rendering loop
- CMake-based build setup
- Vendored raylib source under `third-party/raylib-src`

## Demo GIF
![DVDScreensaver Gif](./assets/images/DVDScreensaver.gif)

## How would I use this repo as a template?

I would make sure that my project structure is as below:

```text
project_name/
├── assets/ (optional)
│   ├── fonts/
│   │   └── foo.ttf
│   ├── images/
│   │   └── bar.hpp
│   └── sounds/
│       └── baz.wav
├── includes/
│   ├── foo.hpp
│   ├── bar.hpp
│   └── baz.hpp
├── src/
│   ├── main.cpp
│   ├── foo.cpp
│   ├── foo.cpp
│   └── foo.cpp
├── third-party/
│   └── raylib-src/
├── .gitignore
├── CMakeLists.txt
└── README.md
```
Then edit `CMakeLists.txt` for the project.

Now run these in project's root directory.

```bash
# Configure the project
cmake -S . -B build

# Build it
cmake --build build
```

If using MinGW on Windows:

```bash
cmake -G "MinGW Makefiles" -S . -B build
cmake --build build
```
## Notes

This project uses a vendored copy of raylib source code inside `third-party/raylib-src` so the library can be built as part of the project.

Some image assets may come from external sources. If so, those should be documented separately in the repository with proper attribution and license notes.
