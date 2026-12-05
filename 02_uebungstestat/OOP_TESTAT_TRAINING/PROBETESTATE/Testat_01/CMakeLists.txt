cmake_minimum_required(VERSION 3.16)
project(Testat_01 CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_compile_options(-Wall -Wextra -pedantic -g)

find_package(GTest REQUIRED)
find_package(Threads REQUIRED)

file(GLOB QUELLEN src/*.cpp tests/*.cpp)
add_executable(testat ${QUELLEN})
target_include_directories(testat PRIVATE include src tests)
target_link_libraries(testat GTest::gtest Threads::Threads)
