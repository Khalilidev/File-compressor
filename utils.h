#pragma once
using namespace std;

bool invalidSizeInputError(int size);
bool invalidCommandError(string command);
bool invalidOutputNameError(string output);
bool invalidInputNameError(string input);
bool invalidInputFileError(string path);
void countChars(int* number_of_chars, int SIZE, string path);
