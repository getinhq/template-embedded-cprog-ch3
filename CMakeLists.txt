cmake_minimum_required(VERSION 3.16)
project(challenge C)
enable_testing()
add_library(core src/ringbuf.c)
target_include_directories(core PUBLIC ${CMAKE_SOURCE_DIR}/src)
add_executable(test_runner tests/test_runner.c)
target_link_libraries(test_runner core)

add_test(NAME runner COMMAND test_runner)
