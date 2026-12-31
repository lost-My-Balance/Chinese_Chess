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
struct PositionModifier;

struct playerMovement;

std::optional<char> getInputP1(Player& player1, Grid& grid, int& row, char& upperCol, std::optional<char>& abstain);
std::optional<char> getInputP2(Player& player2, Grid& grid, int& row, char& upperCol, std::optional<char>& abstain);

std::pair<char,int>selectPosition();

void setInputPlayer2( Grid& grid, Player& playerPeice, Player_2_Position& playerPos);
void setInputPlayer1( Grid& grid, Player& player1, Player_1_Position& playerPos);

#endif
