#include <iostream>
using namespace std;
int invalidSizeInputError()
{
    cout << "Error: Invalid number of arguments." << endl
         << "Usage:" << endl
         << "  ./huffman <compress|decompress> <input_file> <output_file>" << endl;
    return 1;
}
