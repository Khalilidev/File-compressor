#include <iostream>
#include "utils.h"
using namespace std;
int main(int size, char* args[])
{
  if (size != 4) return invalidSizeInputError();
  string command = args[1];
  if (invalidCommandError(args[1])) return 0;
  return 0;
}
