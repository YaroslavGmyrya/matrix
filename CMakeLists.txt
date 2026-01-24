cmake_minimum_required(VERSION 3.16)

project(MyProject CXX)

set(CMAKE_BUILD_TYPE Debug)

include(CTest)
enable_testing()

# install google test
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

#install spdlog (logger)
FetchContent_Declare(
    spdlog
    GIT_REPOSITORY https://github.com/gabime/spdlog.git
    GIT_TAG v1.16.0
)

find_package(fmt REQUIRED)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE) # for Windows

FetchContent_MakeAvailable(googletest)
FetchContent_MakeAvailable(spdlog)

add_library(matrix SHARED
  src/matrix_lib/compare.cpp
  src/matrix_lib/add.cpp
  src/matrix_lib/det.cpp
  src/matrix_lib/eq.cpp
  src/matrix_lib/generate.cpp
  src/matrix_lib/mul.cpp
  src/matrix_lib/sub.cpp
  src/matrix_lib/validate.cpp
  src/matrix_lib/direct_run.cpp
  src/matrix_lib/rank.cpp
  src/matrix_lib/transpose.cpp
)

add_executable(main src/main.cpp)
add_executable(tests tests/add.cpp tests/sub.cpp tests/mul.cpp tests/det.cpp tests/rank.cpp tests/trans.cpp)

target_link_libraries(main spdlog::spdlog matrix fmt::fmt)
target_link_libraries(tests PRIVATE GTest::gtest_main matrix fmt::fmt)

include(GoogleTest)
gtest_discover_tests(tests)



