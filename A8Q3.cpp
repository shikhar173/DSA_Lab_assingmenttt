
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Insert node
Node* insert(Node* root, int value)
{
    if (root == NULL)
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    else
        cout << "Duplicate not allowed\n";

    return root;
}

// Find minimum node
Node* findMin(Node* root)
{
    while (root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

// Delete node
Node* deleteNode(Node* root, int key)
{
    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // No child
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // One child
        else if (root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Two children
        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Maximum depth
int maxDepth(Node* root)
{
    if (root == NULL)
        return 0;

    int left = maxDepth(root->left);
    int right = maxDepth(root->right);

    if (left > right)
        return left + 1;

    return right + 1;
}

// Minimum depth
int minDepth(Node* root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL)
        return minDepth(root->right) + 1;

    if (root->right == NULL)
        return minDepth(root->left) + 1;

    int left = minDepth(root->left);
    int right = minDepth(root->right);

    if (left < right)
        return left + 1;

    return right + 1;
}

// Inorder display
void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;

    int n, value, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> value;
        root = insert(root, value);
    }

    cout << "BST: ";
    inorder(root);

    cout << "\nEnter value to delete: ";
    cin >> key;

    root = deleteNode(root, key);

    cout << "After deletion: ";
    inorder(root);

    cout << "\nMaximum Depth: " << maxDepth(root);
    cout << "\nMinimum Depth: " << minDepth(root);

    return 0;
}
