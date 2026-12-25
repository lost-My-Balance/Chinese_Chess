#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <iostream>
#include <string_view>
#include <utility>

class Grid;

struct Player_1_Position
{
    std::pair<int,int> position1 {0,2};
    std::pair<int,int> position2 {0,3};
    std::pair<int,int> position3 {0,4};
    std::pair<int,int> position4 {1,2};
    std::pair<int,int> position5 {1,3};
    std::pair<int,int> position6 {1,4};
};
struct Player_2_Position
{
    std::pair<int,int> position1 {5,2};
    std::pair<int,int> position2 {5,3};
    std::pair<int,int> position3 {5,4};
    std::pair<int,int> position4 {6,2};
    std::pair<int,int> position5 {6,3};
    std::pair<int,int> position6 {6,4};
};
class Player{
    private:

static const char m_player1Peice {'X'};
static const char m_player2Peice {'O'};
	std::string m_playerName1 {};
	std::string m_playerName2 {};
	
    public:

char getPlayer1Peice()
	{return m_player1Peice;}

	char getPlayer2Peice()	
	{return m_player2Peice;}

	void setPlayerName1(std::string_view playerName1)	
	{m_playerName1 = playerName1;}

	void setPlayerName2(std::string_view playerName2)	
	{m_playerName2 = playerName2;}

	void printPlayerPeice1()
	{std::cout << "You are player " << m_playerName1 <<  " and your peice is " << m_player1Peice <<'\n';}

	void printPlayerPeice2()
	{std::cout << "You are player " << m_playerName2 <<  " and your peice is " << m_player2Peice <<'\n';}
	
	 

	void selectPlayerPosition()
	{
	    std::cout << "Select your position: ";
	  //  std::cin >> Player_1_Position;

	}
	
};

char getPlayerPositionLetter();
int getPlayerPositionNum();
std::istream& operator >> (std::istream& in, Player_1_Position& playerPos);

#endif
