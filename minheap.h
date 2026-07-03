#include "node.h"
#include <vector>
#include <iomanip>
using namespace std;
class MinHeap
{
    private:
        vector <Node*> heap;
        void createHeap(int* chars, int size);
        void push(Node* node);
        Node* pop();
        int getSize();
        Node* temp = new Node('0', 0);
        void generateCodes(Node* root, string path);
        string huffmancodes[256];
        void printHuffmanCodes();
    public:
        string* getHuffmanCodes();
        MinHeap(int* chars_info, int size)
        {
            createHeap(chars_info, size);
            heap[0] = temp;
            for (int i = 0;i < size;i++)
            {
                if (chars_info[i] != 0)
                {
                    Node* new_node = new Node((char)i ,chars_info[i]);
                    push(new_node);
                }
            }
            while (getSize() > 1)
            {
                Node* left = pop();
                Node* right = pop();

                Node* parent = new Node('*', left->freq + right->freq);
                parent->left = left;
                parent->right = right;
                
                push(parent);
            }
            Node* root = pop();
            generateCodes(root, "");
            printHuffmanCodes();
        }
};
string* MinHeap::getHuffmanCodes()
{
    return &huffmancodes[0];
}
void MinHeap::printHuffmanCodes()
{
    cout << endl << "Table of huffman code : " << endl
         << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl
         << "ASCII | Character | Huffman code" << endl
         << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    for (int i = 0;i < 256;i++)
    {
        if (!huffmancodes[i].empty())
        {
            cout << setw(5) << i << " | ";
            if (i == '\n') cout << setw(9) << "\\n";
            else if (i == '\t') cout << setw(9) << "\\t";
            else if (i == ' ') cout << setw(9) << "[space]";
            else cout << setw(9) << (char)i;
            cout << " | " << huffmancodes[i] << endl;
        }
    }
}
void MinHeap::generateCodes(Node* root, string path)
{
    if (root == nullptr) return;

    if (root->right == nullptr && root->left == nullptr)
    {
        huffmancodes[(unsigned char)root->ch] = path;
        return;
    }
    generateCodes(root->left, path + "0");
    generateCodes(root->right, path + "1");
}
Node* MinHeap::pop()
{
    if (heap[0]->freq == 0)
        return nullptr;

    Node* popped_node = heap[1];

    if (heap[0]->freq == 1)
    {
        heap.pop_back();
        heap[0]->freq = 0;
        return popped_node;
    }

    heap[1] = heap[heap[0]->freq];
    heap.pop_back();
    heap[0]->freq--;

    int smallest = 1;

    while (true)
    {
        int left = 2 * smallest;
        int right = 2 * smallest + 1;

        if (left > heap[0]->freq) break;

        int smallerChild = left;

        if (right <= heap[0]->freq && heap[right]->freq < heap[left]->freq) smallerChild = right;

        if (heap[smallest]->freq <= heap[smallerChild]->freq) break;

        swap(heap[smallest], heap[smallerChild]);

        smallest = smallerChild;
    }

    return popped_node;
}
int MinHeap::getSize()
{
    return heap[0]->freq;
}
void MinHeap::push(Node* node)
{
    int i = ++heap[0]->freq;
    heap[i] = node;
    int j = i / 2;
    while (j > 0 && heap[i]->freq < heap[j]->freq)
    {
        swap (heap[i], heap[j]);
        i = j;
        j = i / 2;
    }

}
void MinHeap::createHeap(int* chars, int size)
{
    for (int i = 0;i < size;i++)
    {
        if (chars[i] != 0) heap.push_back(nullptr);
    }
    heap.push_back(nullptr);
}