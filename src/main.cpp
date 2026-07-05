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
    
    clock_t tree_start = clock();
    MinHeap heap(number_of_chars, SIZE);
    clock_t tree_end = clock();
    double tree_time = double(tree_end - tree_start) / CLOCKS_PER_SEC * 1000;
    
    clock_t compress_start = clock();
    string* codes = heap.getHuffmanCodes();
    createCompressedData(codes, number_of_chars, input, output);
    clock_t compress_end = clock();
    double compress_time = double(compress_end - compress_start) / CLOCKS_PER_SEC * 1000;
    cout << "\nCompression completed successfully!" << endl;
    cout << "\nHuffman Tree Construction Time: " << tree_time << " ms" << endl;
    cout << "Compression Time: " << compress_time << " ms" << endl;
    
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
    
    clock_t decompress_start = clock();
    decompressFile(input, output);
    clock_t decompress_end = clock();
    double decompress_time = double(decompress_end - decompress_start) / CLOCKS_PER_SEC * 1000;
    cout << "\nDecompression completed successfully!" << endl;
    cout << "Decompression Time: " << decompress_time << " ms" << endl;
  }
  return 0;
}