# Require at least CMake 3.23 to configure this project.
cmake_minimum_required(VERSION 3.23)

# Define the project name and tell CMake this project uses both C and C++.
# C is needed because raylib itself is written in C, while our app is C++.
project(DVDScreensaver LANGUAGES C CXX)

# Generate compile_commands.json.
# Many IDEs and language servers use this file for include paths,
# autocomplete, go-to-definition, and error checking.
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Create an executable target named DVDScreensaver.
# Think of a target as "something CMake builds".
add_executable(DVDScreensaver)

# Require C++17 for your app code.
target_compile_features(DVDScreensaver PRIVATE cxx_std_17)

# Add the .cpp files that will be compiled into the executable.
# PRIVATE means these source files belong only to this target.
target_sources(DVDScreensaver
  PRIVATE
    src/main.cpp
    src/Screensaver.cpp
)

# Tell the compiler where to look for header files like "foo.hpp".
# Since foo.hpp is inside the "includes" folder, this lets you write:
#   #include "foo.hpp"
# instead of:
#   #include "includes/foo.hpp"
#
# PRIVATE means this include path is used only for this target.
target_include_directories(DVDScreensaver
  PRIVATE
    includes
)

# Tell raylib not to build optional examples and games.
# Our vendored raylib copy does not include those folders.
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

# Add raylib as a subdirectory dependency.
# This makes CMake read raylib's own CMakeLists.txt and create the raylib target.
add_subdirectory(third-party/raylib-src)

# Link raylib with your executable.
# This tells CMake that DVDScreensaver depends on raylib.
target_link_libraries(DVDScreensaver
  PRIVATE
    raylib
)
