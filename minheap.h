#pragma once
#include "node.h"
#include <vector>
#include <string>
#include <fstream>
using namespace std;
class MinHeap
{
    private:
        vector <Node*> heap;
        void createHeap(int* chars, int size);
        void push(Node* node);
        Node* pop();
        int getSize();
        Node* temp;
        void generateCodes(Node* root, std::string path);
        string huffmancodes[256];
        void printHuffmanCodes();
        Node* rootNode;
    public:
        string* getHuffmanCodes();
        MinHeap(int* chars_info, int size);
        Node* getRoot();
};