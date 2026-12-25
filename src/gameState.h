#ifndef GAMESTATE_H
#define GAMESTATE_H
#include <iostream>
#include <string>
#include <array>


class GameState{
    private:
	int m_session {};

 public:

     void gameSession();
     void gameLoop();

};



#endif
