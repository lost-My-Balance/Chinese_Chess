#include <iostream>
#include <cctype>
#include <limits>
#include "invalidInput.h"

bool isValidindex(const char& col,int& row)
{
    {
	int colInt{col - 'A'};
	int rowSubOne { row - 1};
	if(colInt < 7 && row < 7)
	{
	    return true;
	}
	return false;
    }
}

bool isLetter (const char& userInput)
{
    if(userInput == 'w'||userInput == 'W'||userInput == 'a'||userInput == 'A'||userInput == 's'||userInput == 'S'||userInput == 'd'||userInput == 'D')
    {
	return true;
    }
    return false;
}
void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
bool clearFailedInput(const char& letter)
{
    if (!std::cin || !isLetter(letter))
    {
	std::cin.clear();
	return true;
    }
    return false;
}
bool clearFailedInputIndex(const char& col, int& row)
{
    if (!std::cin || !isValidindex(col,row))
    {
	std::cin.clear();
	return true;
    }
    return false;
}
bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}
