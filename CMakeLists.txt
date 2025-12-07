cmake_minimum_required(VERSION 3.14)
project(ReplaceNth)

set(CMAKE_CXX_STANDARD 20)

add_library(replacenth src/replace_nth.cpp)
target_include_directories(replacenth PUBLIC include)

add_executable(main app/main.cpp)
target_link_libraries(main replacenth)

add_executable(tests tests/test_replace_nth.cpp)
target_link_libraries(tests replacenth)
