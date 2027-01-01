cmake_minimum_required(VERSION 3.24)
project(MathLib LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(Math INTERFACE)
target_include_directories(Math INTERFACE include)

include(FetchContent)
FetchContent_Declare(googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(MathTests
    tests/smoke_test.cpp
    tests/vector2_test.cpp
    tests/vector3_test.cpp
    tests/vector4_test.cpp)
target_link_libraries(MathTests PRIVATE Math GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(MathTests)