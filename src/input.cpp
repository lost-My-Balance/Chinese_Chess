#include <iostream>
#include "player.h"
#include "grid.h"
#include "invalidInput.h"
#include <optional>
#include <utility>
#include "player.h"


struct PositionModifier;

struct playerMovement{
    
    std::pair<char,char> forward {'w','W'};
    std::pair<char,char> forwardOpp {'s','S'};
    std::pair<char,char> left {'a','A'};
    std::pair<char,char> right {'d','D'};

};

static const playerMovement direction {};

std::optional<char> getInputP1(Player& player1, Grid& grid, int& row, char& upperCol, std::optional<char>& abstain)
{
    char movePeice {};
    int colInt {upperCol- 'A'};
    
    do{
	std::cout << "\nEnter your move (W to move forward  S to move forward , A to move left, D to move right, or q to abstain move.): \n";
	std::cin >> movePeice;

	if (clearFailedInput(movePeice) || hasUnextractedInput())
	{
	    std::cout << "Invalid input. Try again.\n";
	    ignoreLine();
	    continue;
	}
	if(movePeice == 'w' || movePeice == 'W')
	{
	    if(grid(row+2,upperCol) == 'X'&& grid(row+1,upperCol) == 'X'|| grid(row+2,upperCol) == 'O' &&grid(row+1,upperCol) == 'O' )
	    {
		std::cout << "\nYou cant jump more than one peice.\n";
		grid.printGrid();
		return {};
	    }
	    if(grid(row+1,upperCol) == 'X' || grid(row+1,upperCol) == 'O')
	    {
		grid(row+2,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
	    if(grid(row+1,upperCol) == '.' || grid(row+1,upperCol) == '.')
	    {
		grid(row+1,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
		
	}
	/*if (movePeice == 'a' || movePeice == 'A')
	{
	    int colInt {upperCol- 'A'}
	    if(grid(row+2,upperCol) == 'X'&& grid(row+1,upperCol) == 'X'|| grid(row+2,upperCol) == 'O' &&grid(row+1,upperCol) == 'O' )
	    {
		std::cout << "\nYou cant jump more than one peice.\n";
		grid.printGrid();
		return {};
	    }
	    if(grid(row+1,upperCol) == 'X' || grid(row+1,upperCol) == 'O')
	    {
		grid(row+2,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
	    if(grid(row+1,upperCol) == '.' || grid(row+1,upperCol) == '.')
	    {
		grid(row+1,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
	    */
	
    }
	while(movePeice != 'q');
    return {};
}

std::optional<char> getInputP2(Player& player2, Grid& grid, int& row, char& upperCol, std::optional<char>& abstain)
{
    char movePeice {};
    
    do{
	std::cout << "\nEnter your move (W to move forward for 0s, S to move forward for Xs, A to move left, D to move right, or q to abstain move.): \n";
	std::cin >> movePeice;

	if (clearFailedInput(movePeice) || hasUnextractedInput())
	{
	    std::cout << "Invalid input. Try again.\n";
	    ignoreLine();
	    continue;
	}
	if(movePeice == 'w' || movePeice == 'W')
	{
	    if(grid(row-2,upperCol) == 'X'&& grid(row-1,upperCol) == 'X'|| grid(row-2,upperCol) == 'O' &&grid(row-1,upperCol) == 'O' )
	    {
		std::cout << "\nYou cant jump more than one peice.\n";
		grid.printGrid();
		return {};
	    }
	    if(grid(row-1,upperCol) == 'X' || grid(row-1,upperCol) == 'O')
	    {
		grid(row-2,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
	    if(grid(row-1,upperCol) == '.' || grid(row-1,upperCol) == '.')
	    {
		grid(row-1,upperCol) = grid(row,upperCol);
		grid(row,upperCol) = '.';
		return 'w';
	    }
		
	}
    }
	while(movePeice != 'q');
    return {};
}

