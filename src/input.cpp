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
std::optional<char> getInputP1(Player& player1, Grid& grid, int& row, char& col)
{
    char movePeice {};
    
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
	    if(grid(row+1,col) == 'X' || grid(row+1,col) == 'O')
	    {
		grid(row+2,col) = grid(row,col);
		grid(row,col) = '.';
		return {};
	    }
	    else
	    {
		grid(row+1,col) = grid(row,col);
		grid(row,col) = '.';
		return {};
	    }
		
	}
    }
	while(movePeice != 'q');
    return {};
}

std::optional<char> getInputP2(Player& player2, Grid& grid, int& row, char& col)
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
	    if(grid(row-1,col) == 'X' || grid(row-1,col) == 'O')
	    {
		grid(row-2,col) = grid(row,col);
		grid(row,col) = '.';
		return {};
	    }
	    else
	    {
		grid(row-1,col) = grid(row,col);
		grid(row,col) = '.';
		return {};
	    }
		
	}
    }
	while(movePeice != 'q');
    return {};
}

