#include <iostream>
using namespace std;
bool invalidSizeInputError(int size)
{
    if (size != 4)
    {
      cout << "Error: Invalid number of arguments." << endl
           << "Usage:" << endl
           << "  ./huffman <compress|decompress> <input_file> <output_file>" << endl;
      return true;
    }
    return false;
}

bool invalidCommandError(string command)
{
  if (command == "compress" or command == "decompress") return false;
  else 
  {
    cout << "command '" << command << "' not found!" << endl
         << "use 'compress' or 'decompress' command." << endl;
    return true;
  }
}
