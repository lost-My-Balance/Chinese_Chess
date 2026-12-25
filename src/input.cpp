#include <iostream>
#include "player.h"
#include "grid.h"
#include "invalidInput.h"
#include <optional>
#include <utility>
#include "player.h"

struct Player_1_Position;
struct Player_2_Position;

struct playerMovement{
    
    char forward {'w'};
    char forawrdOpp {'s'};
    char left {'a'};
    char right {'d'};

};

void selectPlayerPosition()
{
}

std::optional<char> getInput(Player& player)
{
    char movePeice {};
    
    do{
	std::cout << "Enter your move (W to move forward for 0s, S to move forward for Xs, A to move left, D to move right, or q to abstain move.): \n";
    std::cin >> movePeice;

	if (clearFailedInput(movePeice) || hasUnextractedInput())
	{
	    std::cout << "Invalid input. Try again.\n";
	    ignoreLine();
	    continue;
	}
	    switch (movePeice)
	    {
		case 'w':
		    return 'w';
		case 'a':
		    return 'a';
		case 's':
		    return 's';
		case 'd':
		    return 'd';
		default:
		    return '?';
	    }
	}
    while (movePeice != 'q');
    return {};
}
void setInputPlayer1( Grid& grid, Player& playerPeice, Player_1_Position& playerPos)
{
    std::optional<char> movePeice {getInput(playerPeice)};
    if (movePeice == 's' && playerPeice.getPlayer1Peice() == 'X')
    {
	Player_1_Position emptySpace {playerPos};
	++playerPos.position4.first;
	grid.setEmptySpaceP1(emptySpace);	
    } 
}

void setInputPlayer2( Grid& grid, Player& playerPeice, Player_2_Position& playerPos)
{
    std::optional<char> movePeice {getInput(playerPeice)};
    if (movePeice == 'w' && playerPeice.getPlayer2Peice() == 'O')
    {
	Player_2_Position emptySpace {playerPos};
	--playerPos.position1.first;
	grid.setEmptySpaceP2(emptySpace);	
    } 
}


void gameLoop(Player_1_Position& player1_pos, Player_2_Position& player2_pos, Grid& grid, Player& player1, Player& player2)
{
    
    
}
