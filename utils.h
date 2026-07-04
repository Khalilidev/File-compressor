#pragma once
using namespace std;

bool invalidSizeInputError(int size);
bool invalidCommandError(string command);
bool invalidOutputNameError(string output);
bool invalidInputNameError(string input);
bool invalidInputFileError(string path);
void countChars(int* number_of_chars, string path);
void printCharactersTable(int* number_of_chars, int SIZE);
void createCompressedData(string* huffmanCodes, int* number_of_chars, string input, string output);
void decompressFile(string input, string output);