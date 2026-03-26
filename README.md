# C++ Desktop Calculator

A simple desktop calculator built with C++ and GTKmm 3.

## Building on Linux
1.  Install GTKmm 3.0: `sudo apt-get install libgtkmm-3.0-dev`
2.  `mkdir build && cd build`
3.  `cmake ..`
4.  `make`
5.  `./calculator`

## Building on Windows

### Using vcpkg (Recommended)
1.  Install [vcpkg](https://vcpkg.io/).
2.  Run: `vcpkg install` (in the project root)
3.  Open the project in Visual Studio or VS Code (with CMake Tools).
4.  Configure with `vcpkg` toolchain:
    ```bash
    cmake -B build -S . -DCMAKE_TOOLCHAIN_FILE=[path-to-vcpkg]/scripts/buildsystems/vcpkg.cmake
    ```
5.  Build: `cmake --build build`

### Using MSYS2/MinGW
1.  Install [MSYS2](https://www.msys2.org/).
2.  Install GTKmm 3.0: `pacman -S mingw-w64-x86_64-gtkmm3`
3.  Build with CMake (using Unix Makefiles or Ninja):
    ```bash
    cmake -G "Unix Makefiles" -B build -S .
    cmake --build build
    ```

## Features
-   Standard arithmetic operations (+, -, *, /)
-   GTKmm 3 GUI
-   Unit tests for core logic
