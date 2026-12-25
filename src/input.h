#ifndef INPUT_H
#define INPUT_H
#include <iostream>
#include "player.h"
#include "grid.h"
#include "invalidInput.h"
#include <optional>
#include <utility>
#include "player.h"



struct Player_1_Position;
struct Player_2_Position;

struct playerMovement;
std::optional<char> getInput(Player& player);

void setInputPlayer2( Grid& grid, Player& playerPeice, Player_2_Position& playerPos);
void setInputPlayer1( Grid& grid, Player& playerPeice, Player_1_Position& playerPos);

void gameLoop(Player_1_Position& player1_pos, Player_2_Position& player2_pos, Grid& grid, Player& player1, Player& player2);
#endif
