cmake_minimum_required(VERSION 4.3.0)

project (ChineseChess LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

find_package (raylib REQUIRED)

add_executable (ChineseChess src/main.cpp src/grid.cpp src/grid.h src/player.h src/player.cpp src/gameState.cpp src/gameState.h src/input.cpp src/input.h src/invalidInput.cpp src/invalidInput.h src/session.cpp src/session.h)

target_link_libraries(ChineseChess PRIVATE raylib)
