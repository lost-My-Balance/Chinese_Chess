#include <iostream>
#include <string>
#include <array>
#include "player.h"
#include "gameState.h"
#include "grid.h"
#include "input.h"

struct Player_1_Position;
struct Player_2_Position;

void setPlayer1(Player& player1)
{
    std::string playerName {};
    char playerNum {};
    std::cout << "Enter player name:";
    std::getline(std::cin >> std::ws, playerName);
    player1.setPlayerName1(playerName);
    player1.printPlayerPeice1();
}

void setPlayer2(Player& player2)
{
    std::string playerName {};
    char playerNum {};
    std::cout << "Enter player name:";
    std::getline(std::cin >> std::ws, playerName);
    player2.setPlayerName2(playerName);
    player2.printPlayerPeice2();
}


void GameState::gameSetup()
{
    Player player1 {};
    setPlayer1(player1);

    Player player2 {};
    setPlayer2(player2);

    Grid grid {};
    grid.setValidPositions();

    player1.setPlayerPosition(player1,player2,grid);
    grid.printGrid();

    gameLoop(player1,player2,grid);
    
}


void GameState::gameSession()
{ 
    gameSetup();
}
void GameState::gameLoop(Player& player1, Player& player2, Grid& grid)
{
    while (true)
    {
    player1.selectPosition_1(player1, grid);
    grid.printGrid();
    player2.selectPosition_2(player2,grid);
    grid.printGrid();
    }
}
