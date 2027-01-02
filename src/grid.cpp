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
	    if(row == m_selectedRow && col == m_selectedCol)
	    {
		DrawRectangle( gridOffset_X,gridOffset_Y , cellSize,cellSize, YELLOW);
	    }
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
			gridOffset_Y + (cellSize - fontSize)/2,fontSize, BLUE);
	    }
	}
    }
    if (m_currentPlayer == m_X)
    {
	DrawText("Select position player 1",20,20,20,RED);
    }
    else

    {
	DrawText("Select position player 2",20,20,20,RED);
    }
}

void Grid::selectPeice()
{
    constexpr int cellSize {60};
    int gridSize {7*cellSize};
    int offset_X {(GetScreenWidth() - gridSize)/2};
    int offset_Y {(GetScreenHeight() - gridSize)/2};
    int mouseX {GetMouseX() - offset_X};
    int mouseY {GetMouseY() - offset_Y};
    //integer division to get array index 
    int col {mouseX/cellSize};
    int row {mouseY/cellSize};

    if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
    {

	if (mouseX < 0 || mouseX >= gridSize || mouseY < 0 || mouseY >= gridSize)
	{
	    return;
	}
	if (m_grid[row][col] == m_currentPlayer)
	{
	    m_selectedRow = row;
	    m_selectedCol = col;

	    std::cout << "Selected: " << static_cast<char>('A' + col) << row + 1 << '\n';
	}
    }
}

void Grid::movePeice()
{
    int nextRow {m_selectedRow};
    int nextCol {m_selectedCol};

    if(m_selectedRow == -1 || m_selectedCol == -1)
    {
	return;
    }
    if (m_grid[m_selectedRow][m_selectedCol] != m_currentPlayer)
    {
	return;
    }
    if (IsKeyPressed(KEY_W) && m_currentPlayer == m_O || IsKeyPressed(KEY_W) && m_currentPlayer == m_O)
    {
        --nextRow;
    }
    else if (IsKeyPressed(KEY_S) && m_currentPlayer == m_X)
    {
        ++nextRow;
    }
    else if (IsKeyPressed(KEY_A))
    {
	--nextCol;
    }
    else if (IsKeyPressed(KEY_D))
    {
	++nextCol;
    }
    else
	return;
    //boundary check
    if (nextRow < 0 || nextRow >= 7 || nextCol < 0 || nextCol >= 7)
    {
	return;
    }
    int rowDirection {nextRow - m_selectedRow};
    int colDirection {nextCol - m_selectedCol};
//extend movement by additional square
    if(m_grid[nextRow][nextCol] == m_X || m_grid[nextRow][nextCol] == m_O)
    {
	nextRow += rowDirection;
	nextCol += colDirection;
    }
    if (nextRow < 0 || nextRow >= 7 || nextCol < 0 || nextCol >= 7)
    {
	return;
    }

    if (m_grid[nextRow][nextCol] != m_validPosition)
    {
	return;
    }
    m_grid[nextRow][nextCol] = m_grid[m_selectedRow][m_selectedCol];
    m_grid[m_selectedRow][m_selectedCol] = '.';
    
    m_selectedRow = -1;
    m_selectedCol = -1;

    if(m_currentPlayer == m_X)
    {
	m_currentPlayer = m_O;
    }
    else
	m_currentPlayer = m_X;
}



Grid7x7 Grid::printGrid() { for (const auto& arow: m_grid)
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

