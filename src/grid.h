#ifndef GRID_H
#define GRID_H
#include <iostream>
#include <string>
#include <array>
#include "player.h"
#include "gameState.h"

struct Player_1_Position;
struct Player_2_Position;

using Grid7x7 =  std::array<std::array<char,8>,8> ;

class Grid{
    private:
	int m_row {};
	int m_column {};
    int m_count {};
    Grid7x7 m_grid {{
	{' ',' ','.','.','.',' ',' ','1',},
	{' ',' ','.','.','.',' ',' ','2',},
	{' ',' ','.','.','.',' ',' ','3',},
	{'.','.','.','.','.','.','.','4',},
	{'.','.','.','.','.','.','.','5',},
	{'.','.','.','.','.','.','.','6',},
	{' ',' ','.','.','.',' ',' ','7',},
	{'A','B','C','D','E','F','G','H'}
    }};

    public:
 char getPiece(int row, int col) const
{
    return m_grid[row][col];
}
    void gridUpdate (Player_1_Position& player1_pos, struct Player_2_Position& player2_pos, Player& player1, Player& player2, Grid& grid) {
	{
	    m_grid [player1_pos.position1.first] [player1_pos.position1.second] =  player1.getPlayer1Peice();
	    m_grid [player1_pos.position2.first] [player1_pos.position2.second] = player1.getPlayer1Peice();
	    m_grid [player1_pos.position3.first] [player1_pos.position3.second] = player1.getPlayer1Peice();
	    m_grid [player1_pos.position4.first] [player1_pos.position4.second]= player1.getPlayer1Peice();
	    m_grid [player1_pos.position5.first] [player1_pos.position5.second]= player1.getPlayer1Peice();
	    m_grid [player1_pos.position6.first] [player1_pos.position6.second]= player1.getPlayer1Peice();

	    m_grid [player2_pos.position1.first] [player2_pos.position1.second]= player2.getPlayer2Peice();
	    m_grid [player2_pos.position2.first] [player2_pos.position2.second]= player2.getPlayer2Peice();
	    m_grid [player2_pos.position3.first] [player2_pos.position3.second]= player2.getPlayer2Peice();
	    m_grid [player2_pos.position4.first] [player2_pos.position4.second]= player2.getPlayer2Peice();
	    m_grid [player2_pos.position5.first] [player2_pos.position5.second]= player2.getPlayer2Peice();
	    m_grid [player2_pos.position6.first] [player2_pos.position6.second]= player2.getPlayer2Peice();
       }}

    void PlayerMoves() 
    { }
    
    void setEmptySpaceP1(Player_1_Position player1_pos)
{
    m_grid [player1_pos.position1.first] [player1_pos.position1.second]= '.';
}
    void setEmptySpaceP2(Player_2_Position player2_pos)
{
    m_grid [player2_pos.position1.first] [player2_pos.position1.second]= '.';
}

Grid7x7 printGrid()

{
for (const auto& arow: m_grid)
{
    for (const auto& placement: arow)
    {
	std::cout << placement << ' ';
    }
    std::cout << '\n';
}
return m_grid;
}

};




#endif
