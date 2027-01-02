#include <iostream>
#include <string>
#include "player.h"
#include "gameState.h"
#include "grid.h"
#include <raylib.h>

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
//print.;etAL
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
    InitWindow(800,600, "Chinese Chess");
    SetTargetFPS(60);

    Player socrates {};
//    setPlayer1(player1);

    Player plato {};
 //  setPlayer2(player2);

    Grid grid {};
  //  grid.setValidPositions();

    socrates.setPlayerPosition(socrates,plato,grid);
    //grid.drawGrid();

    gameLoop(socrates,plato,grid);
    
    
    
}


void GameState::gameSession()
{ 
    gameSetup();
}
void GameState::gameLoop(Player& player1, Player& player2, Grid& grid)
{
    while (!WindowShouldClose())
    {
	grid.selectPeice();
	grid.movePeice();
//	grid.movePeicePlato(plato);
	BeginDrawing();
	ClearBackground(RAYWHITE);

    //player1.selectPosition_1(player1, grid);
	grid.drawGrid();
    //player2.selectPosition_2(player2,grid);

    EndDrawing();
    }
    CloseWindow();
}
