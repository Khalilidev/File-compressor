#include <iostream>
#include "utils.h"
using namespace std;
int main(int size, char* args[])
{
  if (invalidSizeInputError(size)) return 0;
  string command = args[1];
  if (invalidCommandError(command)) return 0;
  return 0;
}
