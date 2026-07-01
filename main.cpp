#include <iostream>
#include "utils.h"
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
    cout << "compressing ... " << endl;
  }
  else 
  {
    if (invalidInputNameError(input)) return 0;
    cout << "decompressing ... " << endl;
  }
  return 0;
}
