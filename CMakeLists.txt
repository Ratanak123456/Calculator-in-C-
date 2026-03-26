cmake_minimum_required(VERSION 3.10)
project(CalculatorApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find GTKmm package
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTKMM REQUIRED gtkmm-3.0)

# Include directories
include_directories(src ${GTKMM_INCLUDE_DIRS})
link_directories(${GTKMM_LIBRARY_DIRS})

# Calculator Library
add_library(calculator_lib src/calculator.cpp src/calculator.hpp)

# GUI Calculator Implementation
add_library(gui_calculator_lib src/gui_calculator.cpp src/gui_calculator.hpp)
target_link_libraries(gui_calculator_lib calculator_lib ${GTKMM_LIBRARIES})

# Calculator Application
add_executable(calculator src/main.cpp)
target_link_libraries(calculator gui_calculator_lib)

# Tests (CLI logic)
add_executable(test_calculator tests/test_calculator.cpp)
target_link_libraries(test_calculator calculator_lib)

enable_testing()
add_test(NAME calculator_unit_tests COMMAND test_calculator)
