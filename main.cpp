#include <iostream>
#include "utils.h"
#include "minheap.h"
#define SIZE 256
using namespace std;
int main(int size, char* args[])
{
  if (invalidSizeInputError(size)) return 0;
  string command = args[1];
  if (invalidCommandError(command)) return 0;
  string input = args[2];
  string output = args[3];
  if (command == "compress")
  {
    if (invalidOutputNameError(output)) return 0;
    if (invalidInputFileError(input)) return 0;
    int number_of_chars[SIZE] = {0};
    countChars(number_of_chars, input);
    printCharactersTable(number_of_chars, SIZE);
    MinHeap heap(number_of_chars, SIZE);
    string* codes = heap.getHuffmanCodes();
    createCompressedData(codes, number_of_chars, input, output);
  }
  else 
  {
    if (invalidInputNameError(input)) return 0;
    cout << "decompressing ... " << endl;
  }
  return 0;
}
