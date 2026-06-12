cmake_minimum_required(VERSION 3.23)

# CHANGE: project name for each new project.
# KEEP: LANGUAGES C CXX when building raylib from source.
project(DVDScreensaver LANGUAGES C CXX)

# Usually keep this enabled for editor tooling support.
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ${PROJECT_NAME} makes reuse easier after renaming the project above.
add_executable(${PROJECT_NAME})

# By default, the final executable file usually uses the target name.
# If you want the built executable file to be named something else like:
#   app.exe
#   main.exe
# while still keeping the internal CMake target name unchanged,
# uncomment and edit the line below:
# set_target_properties(${PROJECT_NAME} PROPERTIES OUTPUT_NAME <your_executable_name>)

# CHANGE only if your new project needs a different C++ standard.
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_17)
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_EXTENSIONS OFF)

# CHANGE: list your project's .cpp files here.
target_sources(${PROJECT_NAME}
  PRIVATE
    src/main.cpp
    src/Screensaver.cpp
)

# KEEP if your headers are in "includes/".
# CHANGE if your include folder name/path changes.
target_include_directories(${PROJECT_NAME}
  PRIVATE
    includes
)

# Usually keep these disabled for vendored raylib.
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

# KEEP if raylib stays in third-party/raylib-src.
add_subdirectory(third-party/raylib-src)

# KEEP raylib for all raylib-based projects.
target_link_libraries(${PROJECT_NAME}
  PRIVATE
    raylib
)
