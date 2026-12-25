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
void GameState::gameSession()
{
    Player player1 {};
    setPlayer1(player1);

    Player player2 {};
    setPlayer2(player2);

    Grid grid {};
    Player_1_Position player1_pos {};
    Player_2_Position player2_pos{};
    
    grid.gridUpdate(player1_pos,player2_pos,player1,player2, grid);

    grid.printGrid();

    setInputPlayer1(grid,player1,player1_pos);

    grid.gridUpdate(player1_pos,player2_pos,player1,player2, grid);
    
    grid.printGrid();

    setInputPlayer2(grid,player1,player2_pos);

    grid.gridUpdate(player1_pos,player2_pos,player1,player2, grid);
    
    grid.printGrid();
    
}
