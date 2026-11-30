
#include <iostream>
#include <climits>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Create node
Node* createNode(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Check BST
bool isBST(Node* root, long long min, long long max)
{
    if (root == NULL)
        return true;

    if (root->data <= min || root->data >= max)
        return false;

    return isBST(root->left, min, root->data) &&
           isBST(root->right, root->data, max);
}

int main()
{
    Node* root = createNode(50);

    root->left = createNode(30);
    root->right = createNode(70);

    root->left->left = createNode(20);
    root->left->right = createNode(40);

    root->right->left = createNode(60);
    root->right->right = createNode(80);

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "Given Binary Tree is a BST";
    else
        cout << "Given Binary Tree is NOT a BST";

    return 0;
}
