cmake_minimum_required(VERSION 3.16)

project(CppCICDPipeline)

set(CMAKE_CXX_STANDARD 17)

add_executable(embedded_app src/main.cpp)

add_executable(unit_tests tests/test.cpp)

enable_testing()

add_test(NAME BatteryTests COMMAND unit_tests)