# pragma once

struct Node
{
    char ch;
    unsigned long int freq;
    Node* left;
    Node* right;
    Node(char c, int f)
    {
        freq = f;
        ch = c;
        left = right = nullptr;  
    }
};