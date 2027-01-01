#include <iostream>
#include "grid.h"
#include <cassert>
#include <raylib.h>
#include <cctype>


char& Grid::operator()( int row, char col)
{
    int colInt{col - 'A'};
    int rowSubOne {row-1};
    assert(colInt < 7 && "Out of bounds");
    assert(rowSubOne < 7 && "Out of bounds");
    return m_grid[rowSubOne][colInt];
}

void Grid::drawGrid()
{

    constexpr int cellSize {60};
    int gridSize {7*cellSize};
    int offset_X {(GetScreenWidth() - gridSize)/2};
    int offset_Y {(GetScreenHeight() - gridSize)/2};
    int row {};
    int col {};
    int fontSize{30};
    int textWidth_X {MeasureText(p_m_X,fontSize)};
    int textWidth_O {MeasureText(p_m_O,fontSize)};
    for (int row = 0; row < 7; ++row)
    {
	for (int col = 0; col <7; ++col)
	{
	    char position {m_grid[row][col]};
	    int gridOffset_X = offset_X + col * cellSize;
	    int gridOffset_Y = offset_Y + row * cellSize;
	    if(position  != ' ')
		DrawRectangleLines( gridOffset_X,gridOffset_Y , cellSize,cellSize, BLACK);
	    if(position == m_X)
	    {
		DrawText(p_m_X,gridOffset_X + (cellSize - textWidth_X)/2,
			gridOffset_Y + (cellSize - fontSize)/2,fontSize, RED);
	    }
	    if(position == m_O)
	    {
		DrawText(p_m_O,gridOffset_X + (cellSize - textWidth_O)/2,
			gridOffset_Y + (cellSize - fontSize)/2,fontSize, RED);

	    }
	}
    }
}

Grid7x7 Grid::printGrid()
    {
	for (const auto& arow: m_grid)
	{
	    for (const auto& placement: arow)
	    { std::cout << placement << ' ';
	    }
	    std::cout << '\n';
	}
	return m_grid;
    }
void Grid::setValidPositions()
{
	for (const auto& arow: m_grid)
	{
	    for (const auto& position: arow)
	    {
		if (position == ' ')
		{
		    m_validPosition = false;
		}
	    }
	}
}

bool Grid::hasPeice()
{
	for (const auto& arow: m_grid)
	{
	    for (const auto& position: arow)
	    {
		if (position == m_X)
		{
		    return true;
		}
		if (position == m_O)
		{
		    return true;
		}
	    }
	}
	return false;
}

