#include "node.h"
#include <vector>
using namespace std;
class MinHeap
{
    private:
        vector <Node*> heap;
        void createHeap(int* chars, int size);
        void push(Node* node);
        Node* temp = new Node('0', 0);
    public:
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
        }
};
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