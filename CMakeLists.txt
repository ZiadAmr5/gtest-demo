
cmake_minimum_required(VERSION 3.10)
project(MyProject)



set(CMAKE_CXX_STANDARD_17)
set(CMAKE_CXX_STANDARD_REQUIRED_ON)

find_package(GTest REQUIRED)


add_library(factors_lib STATIC factors.cpp)

add_executable(factors_test test_prime.cpp)
target_link_libraries(factors_test  PRIVATE factors_lib GTest::gtest_main)

enable_testing()
include(GoogleTest)
gtest_discover_tests(factors_test)
