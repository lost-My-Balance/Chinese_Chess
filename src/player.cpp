#include <iostream>
#include "player.h"
#include "grid.h"
#include "invalidInput.h"
#include "input.h"
#include <utility>

class Grid;
class Player;

    
void Player::setPlayerPosition(Player& player1, Player& player2,Grid& grid)
{
     
    grid(1,'C') = player1.getPlayer1Peice_1();
    grid(1,'D') = player1.getPlayer1Peice_2();
    grid(1,'E') = player1.getPlayer1Peice_3();
    grid(2,'C') = player1.getPlayer1Peice_4();
    grid(2,'D') = player1.getPlayer1Peice_5();
    grid(2,'E') = player1.getPlayer1Peice_6();

    grid(7,'C') = player2.getPlayer2Peice_1();
    grid(7,'D') = player2.getPlayer2Peice_2();
    grid(7,'E') = player2.getPlayer2Peice_3();
    grid(6,'C') = player2.getPlayer2Peice_4();
    grid(6,'D') = player2.getPlayer2Peice_5();
    grid(6,'E') = player2.getPlayer2Peice_6();
}
char Player::selectPosition_1(Player& player1, Grid& grid)
{
    for(int count {1}; count == 1;)
    {
    std::cout << "\nSelect position player 1: ";
    int row {};
    char col {};
    std::optional<char> abstain {};
    std::optional<char> input {};
    std::cin >> col >> row;
    char upperCol {static_cast<char>(std::toupper(static_cast<unsigned char>(col)))};
    if (clearFailedInputIndex(upperCol,row) || hasUnextractedInput())
    {
	std::cout << "Invalid input. Try again.\n";
	ignoreLine();
	continue;
    }
    
    if(grid(row,upperCol) == grid(1,'C')) 
    {
	input = getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_1();
    }
    if(grid(row,upperCol) == grid(1,'D')) 
    {
	input = getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_2();
    }
    if(grid(row,upperCol) == grid(1,'E')) 
    {
	input = getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_3();
    }
    if(grid(row,upperCol) == grid(2,'C')) 
    {
	input =	getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_4();
    }
    if(grid(row,upperCol) == grid(2,'D')) 
    {
	input =	getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_5();
    }
    
    if(grid(row,upperCol) == grid(2,'E')) 
    {
	input =	getInputP1(player1,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player1.getPlayer1Peice_1();
    }
    }
    return '?';
}
    
char Player::selectPosition_2(Player& player2, Grid& grid)
{
    for(int count {1}; count == 1;)
    {
    std::cout << "\nSelect position player 2: ";
    int row {};
    char col {};
    std::optional<char> abstain {};
    std::optional<char> input {};
    std::cin >> col >> row;
    char upperCol {static_cast<char>(std::toupper(static_cast<unsigned char>(col)))};
    if (clearFailedInputIndex(upperCol,row) || hasUnextractedInput())
    {
	std::cout << "Invalid input. Try again.\n";
	ignoreLine();
	continue;
    }
    
    if(grid(row,upperCol) == grid(7,'C')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	
	return player2.getPlayer2Peice_1();
    }
    if(grid(row,upperCol) == grid(7,'D')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player2.getPlayer2Peice_2();
    }
    if(grid(row,upperCol) == grid(7,'E')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player2.getPlayer2Peice_3();
    }
    if(grid(row,upperCol) == grid(6,'C')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player2.getPlayer2Peice_4();
    }
    if(grid(row,upperCol) == grid(6,'D')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player2.getPlayer2Peice_5();
    }
    if(grid(row,upperCol) == grid(6,'E')) 
    {
	input =	getInputP2(player2,grid,row,upperCol,abstain);
	if (!input)
	{
	    continue;
	}
	return player2.getPlayer2Peice_1();
    }
}
    return '?';
}

    



