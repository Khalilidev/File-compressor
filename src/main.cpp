#include <iostream>
#include <fstream>
#include <ctime>
#include "../include/utils.h"
#include "../include/minheap.h"
#define SIZE 256

using namespace std;

long getFileSize(string filename)
{
    ifstream in(filename, ios::binary | ios::ate);
    return in.tellg(); 
}

int main(int size, char* args[])
{
  clock_t start_time = clock();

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

    long originalSize = getFileSize(input);
    long compressedSize = getFileSize(output);
    double ratio = (double)originalSize / compressedSize;
    cout << "\nOriginal Size   : " << originalSize << " Bytes" << endl;
    cout << "Compressed Size : " << compressedSize << " Bytes" << endl;
    cout << "Compression Ratio : " << ratio << endl;
  }
  else 
  {
    if (invalidInputNameError(input)) return 0;
    decompressFile(input, output);
  }

  clock_t end_time = clock();
  
  double total_time = double(end_time - start_time) / CLOCKS_PER_SEC * 1000;
  
  cout << "Total Execution Time: " << total_time << " ms\n" << endl;
  return 0;
}