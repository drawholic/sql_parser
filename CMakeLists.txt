cmake_minimum_required(VERSION 3.25)


project(main)

add_executable(main main.cpp)

include_directories(include)

add_library(parser src/parser.cpp src/loop.cpp src/token.cpp src/tokenizer.cpp)

target_link_libraries(main parser)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(hello_test tests/sometest.cpp)

target_link_libraries(hello_test GTest::gtest_main parser)

include(GoogleTest)
gtest_discover_tests(hello_test)