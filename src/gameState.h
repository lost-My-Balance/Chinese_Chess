#ifndef GAMESTATE_H
#define GAMESTATE_H
#include <iostream>
#include <string>
#include <array>

class Grid;
class Player;

class GameState{
    private:
	int m_session {};
 public:
     void gameSession();
     void gameSetup();
     void gameLoop(Player& player1, Player& player2, Grid& grid);
};



#endif
