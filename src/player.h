#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <iostream>
#include <string_view>
#include <utility>
#include "grid.h"

class Grid;

class Player{
    private:

char m_player1Peice_1 {'X'};
char m_player1Peice_2 {'X'};
char m_player1Peice_3 {'X'};
char m_player1Peice_4 {'X'};
char m_player1Peice_5 {'X'};
char m_player1Peice_6 {'X'};
char m_player2Peice_1 {'O'};
char m_player2Peice_2 {'O'};
char m_player2Peice_3 {'O'};
char m_player2Peice_4 {'O'};
char m_player2Peice_5 {'O'};
char m_player2Peice_6 {'O'};
std::string m_playerName1 {};
std::string m_playerName2 {};
	

    public:

char selectPosition_1(Player& player1, Grid& grid);
char selectPosition_2(Player& player2, Grid& grid);
    
friend class Grid;

void setPlayerPosition(Player& player1, Player& player2, Grid& grid);

char getPlayer1Peice_1()
{return m_player1Peice_1;}
char getPlayer1Peice_2()
{return m_player1Peice_2;}
char getPlayer1Peice_3()
{return m_player1Peice_3;}
char getPlayer1Peice_4()
{return m_player1Peice_4;}
char getPlayer1Peice_5()
{return m_player1Peice_5;}
char getPlayer1Peice_6()
{return m_player1Peice_6;}

char getPlayer2Peice_1()	
{return m_player2Peice_1;}
char getPlayer2Peice_2()	
{return m_player2Peice_2;}
char getPlayer2Peice_3()	
{return m_player2Peice_3;}
char getPlayer2Peice_4()	
{return m_player2Peice_4;}
char getPlayer2Peice_5()	
{return m_player2Peice_5;}
char getPlayer2Peice_6()	
{return m_player2Peice_6;}

void setPlayerName1(std::string_view playerName1)	
{m_playerName1 = playerName1;}

void setPlayerName2(std::string_view playerName2)	
{m_playerName2 = playerName2;}

void printPlayerPeice1()
{std::cout << "You are player 1 " << m_playerName1 <<  " and your peice is " << m_player1Peice_1 <<'\n' << '\n';}

void printPlayerPeice2()
{std::cout << "You are player 2 " << m_playerName2 <<  " and your peice is " << m_player2Peice_1 <<'\n'<< '\n';}
	
	 

/*	void selectPlayer1Position(PlayerPosition::Player_1_Position& playerPos)
	{
	    std::cout << "Select your position: ";
	    std::cin >> playerPos;
	}
	void selectPlayer2Position(PlayerPosition::Player_2_Position& playerPos)
	{
	    std::cout << "Select your position: ";
	    std::cin >> playerPos;
	}
	
	*/
};

#endif
