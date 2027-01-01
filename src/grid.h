#ifndef GRID_H
#define GRID_H
#include <iostream>
#include <string>
#include <array>
#include "gameState.h"


struct Player_1_Position;
struct Player_2_Position;

using Grid7x7 =  std::array<std::array<char,8>,8> ;

class Grid{
    private:
	const char m_X {'X'};
	const char m_O {'O'};
	const char* p_m_X {"X"};
	const char* p_m_O{"O"};
	int m_selectedRow {-1};
	int m_selectedCol {-1};
	char m_currentPlayer{'X'};
	char m_validPosition {'.'};
    public:

    inline static Grid7x7 m_grid {{
	{' ',' ','.','.','.',' ',' ','1',},
	{' ',' ','.','.','.',' ',' ','2',},
	{'.','.','.','.','.','.','.','3',},
	{'.','.','.','.','.','.','.','4',},
	{'.','.','.','.','.','.','.','5',},
	{' ',' ','.','.','.',' ',' ','6',},
	{' ',' ','.','.','.',' ',' ','7',},
	{'A','B','C','D','E','F','G',' '}
    }};

    friend class Player;
    char getPiece(int row, int col) const
    {return m_grid[row][col];}

    void setValidPositions();

    void selectPeice();

    char setEmptySpace();

    void movePeice();	

    bool hasPeice();
    
    Grid7x7 getGrid()
    {return m_grid;}

    Grid7x7 printGrid();
    char& operator()(int row, char col);

    void drawGrid();

};




#endif
