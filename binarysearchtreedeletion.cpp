#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BST
{
public:
    Node *root;
    BST()
    {
        root = nullptr;
    }
    ~BST()
    {
    }
    void insert(int val)
    {
        Node *newnode = new Node(val);
        if (root == nullptr)
        {
            root = newnode;
        }
        else
        {
        }
    }
    void findmin(Node *current, int val)
    {
        while (current != nullptr)
        {
            if (current->data < val)
            {
                Node *temp = current->right;
                current = temp;
            }
            else
            {
                Node *temp = current->left;
                current = temp;
            }
        }
        return 
    }
};