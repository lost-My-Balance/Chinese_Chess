cmake_minimum_required(VERSION 4.3.0)

project (ChineseChess)

add_executable (ChineseChess src/main.cpp src/grid.cpp src/grid.h src/player.h src/player.cpp src/gameState.cpp src/gameState.h src/input.cpp src/input.h src/invalidInput.cpp src/invalidInput.h src/session.cpp src/session.h)
