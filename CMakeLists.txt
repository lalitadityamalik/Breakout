cmake_minimum_required(VERSION 3.20)
project(breakout)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)
FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
        GIT_SHALLOW TRUE
)
SET(BUILD_EXAMPLE OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(raylib)

add_executable(breakout main.cpp
        paddle.h
        paddle.cpp
        ball.h
        ball.cpp
        grid.h
        grid.cpp
        game.h
        game.cpp)

target_link_libraries(breakout raylib)
add_custom_target(copy_assets ALL
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/assets
        ${CMAKE_CURRENT_BINARY_DIR}/assets)
add_dependencies(breakout copy_assets)
