# Require at least CMake 3.23 to configure this project.
cmake_minimum_required(VERSION 3.23)

# Define the project name and tell CMake this project uses C++.
project(DVDScreensaver LANGUAGES CXX)

# Generate compile_commands.json.
# Many IDEs and language servers use this file for include paths,
# autocomplete, go-to-definition, and error checking.
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Create an executable target named DVDScreensaver.
# Think of a target as "something CMake builds".
add_executable(DVDScreensaver)

# Add the .cpp files that will be compiled into the executable.
# PRIVATE means these source files belong only to this target.
target_sources(DVDScreensaver
  PRIVATE
    src/main.cpp
    src/foo.cpp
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
