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
	bool m_validPosition {true};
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

    char setEmptySpace();

    bool hasPeice();
    
    Grid7x7 getGrid()
    {return m_grid;}

    Grid7x7 printGrid();
    char& operator()(int row, char col);

    void drawGrid();

};




#endif
