#include <iostream>
#include <cctype>
#include <limits>
#include "invalidInput.h"

bool isLetter (const char& userInput)
{
    return std::isalpha(static_cast<unsigned char>(userInput));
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
bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}
