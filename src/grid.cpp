#include <iostream>
#include "grid.h"
#include <cassert>
#include <cctype>


char& Grid::operator()( int row, char col)
{
    int colInt{col - 'A'};
    int rowSubOne {row-1};
    assert(colInt < 7 && "Out of bounds");
    assert(rowSubOne < 7 && "Out of bounds");
    return m_grid[rowSubOne][colInt];
}
Grid7x7 Grid::printGrid()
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
