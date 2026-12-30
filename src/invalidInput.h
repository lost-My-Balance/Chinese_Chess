#ifndef INVALID_INPUT_H
#define INVALID_INPUT_H

bool isLetter (const char& userInput);
void ignoreLine();
bool clearFailedInput(const char& letter);
bool hasUnextractedInput();
bool isValidindex(const char& col, int& row);
bool clearFailedInputIndex(const char& col, int& row);

#endif
