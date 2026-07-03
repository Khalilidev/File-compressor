#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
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

bool invalidOutputNameError(string output)
{
    if (output.size() < 5 || output.substr(output.size() - 5) != ".huff")
    {
        cout << "Error: Output file must have the '.huff' extension." << endl;
        return true;
    }
    return false;
}

bool invalidInputNameError(string input)
{
    if (input.size() < 5 || input.substr(input.size() - 5) != ".huff")
    {
        cout << "Error: input file must have the '.huff' extension." << endl;
        return true;
    }
    return false;
}

bool invalidInputFileError(string path)
{
  ifstream file(path);
  if (!file.good())
  {
    cout << "Error: Input file not found." << endl;
    file.close();
    return true;
  }
  file.close();
  return false;
}

void countChars(int* number_of_chars, string path)
{
  ifstream file(path, ios::binary);
  char temp;
  while (file.get(temp)) number_of_chars[(unsigned char)temp]++;
  file.close();
}

void printCharactersTable(int* number_of_chars, int SIZE)
{
  cout << "ASCII | Character | Frequency" << endl
       << "--------------------------------" << endl;
  for (int i = 0;i < SIZE;i++)
  {
    if (number_of_chars[i] == 0) continue;
    
    cout << setw(5) << i << " | ";
    if (i == '\n') cout << setw(9) << "\\n";
    else if (i == '\t') cout << setw(9) << "\\t";
    else if (i == ' ') cout << setw(9) << "[space]";
    else cout << setw(9) << (char)i;
    cout << " | " << number_of_chars[i] << endl;
  }
}

void createCompressedData(string* huffmanCodes, int* number_of_chars, string input, string output)
{
  ifstream in(input, ios::binary);
  ofstream out(output, ios::binary);

  int uniqe_chars_count = 0;
  for (int i = 0;i < 256;i++)
  {
    if (number_of_chars[i] > 0) uniqe_chars_count++;
  }
  char countByte = (char)uniqe_chars_count;
  out.put(countByte);
  union IntBytes
  {
    int value;
    char bytes[4];
  };
  for (int i = 0; i < 256; i++)
  {
      if (number_of_chars[i] > 0)
      {
          out.put((char)i);

          IntBytes freq;
          freq.value = number_of_chars[i];
          
          out.put(freq.bytes[0]);
          out.put(freq.bytes[1]);
          out.put(freq.bytes[2]);
          out.put(freq.bytes[3]);
      }
  }
  unsigned char bitBuffer = 0;
  int bitCount = 0;
  char ch;
  while (in.get(ch))
  {
    string code = huffmanCodes[(unsigned char)ch];
    for (char bit : code)
    {
      bitBuffer <<= 1;
      if (bit == '1') bitBuffer |= 1;
      bitCount++;
      if (bitCount == 8)
      {
        out.put(bitBuffer);
        bitCount = 0;
        bitBuffer = 0;
      }
    }
  }
  if (bitCount > 0)
  {
    bitBuffer <<= (8 - bitCount);
    out.put(bitBuffer);
  }
  in.close();
  out.close();
}