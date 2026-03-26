cmake_minimum_required(VERSION 3.10)
project(CalculatorApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find GTKmm package
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTKMM REQUIRED gtkmm-3.0)

# Calculator Library
add_library(calculator_lib src/calculator.cpp src/calculator.hpp)
target_include_directories(calculator_lib PUBLIC src)

# GUI Calculator Implementation
add_library(gui_calculator_lib src/gui_calculator.cpp src/gui_calculator.hpp)
target_include_directories(gui_calculator_lib PUBLIC src)
target_link_libraries(gui_calculator_lib PUBLIC calculator_lib)
target_compile_options(gui_calculator_lib PRIVATE ${GTKMM_CFLAGS_OTHER})
target_include_directories(gui_calculator_lib PRIVATE ${GTKMM_INCLUDE_DIRS})
target_link_libraries(gui_calculator_lib PRIVATE ${GTKMM_LIBRARIES})

# Calculator Application
if(WIN32)
    add_executable(calculator WIN32 src/main.cpp)
else()
    add_executable(calculator src/main.cpp)
endif()
target_link_libraries(calculator PRIVATE gui_calculator_lib)

# Tests (CLI logic)
add_executable(test_calculator tests/test_calculator.cpp)
target_link_libraries(test_calculator PRIVATE calculator_lib)

enable_testing()
add_test(NAME calculator_unit_tests COMMAND test_calculator)
