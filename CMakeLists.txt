cmake_minimum_required(VERSION 3.14)
project(ReplaceNth)

set(CMAKE_CXX_STANDARD 20)

add_library(replacenth src/replace_nth.cpp)
target_include_directories(replacenth PUBLIC include)

add_executable(main app/main.cpp)
target_link_libraries(main replacenth)

include(FetchContent)

FetchContent_Declare(
    catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v2.13.10
)

FetchContent_MakeAvailable(catch2)

target_include_directories(replacenth PUBLIC ${catch2_SOURCE_DIR}/single_include)
target_include_directories(main       PUBLIC ${catch2_SOURCE_DIR}/single_include)

add_executable(tests tests/test_replace_nth.cpp)

target_include_directories(tests PUBLIC ${catch2_SOURCE_DIR}/single_include)

target_link_libraries(tests replacenth)
