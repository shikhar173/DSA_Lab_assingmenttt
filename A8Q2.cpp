
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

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

    return root;
}

// Recursive search
Node* searchRecursive(Node* root, int key)
{
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return searchRecursive(root->left, key);

    return searchRecursive(root->right, key);
}

// Non-recursive search
Node* searchIterative(Node* root, int key)
{
    while (root != NULL)
    {
        if (root->data == key)
            return root;

        else if (key < root->data)
            root = root->left;

        else
            root = root->right;
    }

    return NULL;
}

// Find minimum
Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

// Find maximum
Node* findMax(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// Inorder successor
Node* successor(Node* root, int key)
{
    Node* current = searchRecursive(root, key);

    if (current == NULL)
        return NULL;

    if (current->right != NULL)
        return findMin(current->right);

    Node* succ = NULL;

    while (root != NULL)
    {
        if (key < root->data)
        {
            succ = root;
            root = root->left;
        }
        else if (key > root->data)
            root = root->right;
        else
            break;
    }

    return succ;
}

// Inorder predecessor
Node* predecessor(Node* root, int key)
{
    Node* current = searchRecursive(root, key);

    if (current == NULL)
        return NULL;

    if (current->left != NULL)
        return findMax(current->left);

    Node* pred = NULL;

    while (root != NULL)
    {
        if (key > root->data)
        {
            pred = root;
            root = root->right;
        }
        else if (key < root->data)
            root = root->left;
        else
            break;
    }

    return pred;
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

    cout << "Enter value to search: ";
    cin >> key;

    if (searchRecursive(root, key))
        cout << "Recursive: Found\n";
    else
        cout << "Recursive: Not Found\n";

    if (searchIterative(root, key))
        cout << "Non-recursive: Found\n";
    else
        cout << "Non-recursive: Not Found\n";

    Node* mn = findMin(root);
    Node* mx = findMax(root);

    if (mn != NULL)
        cout << "Minimum: " << mn->data << endl;

    if (mx != NULL)
        cout << "Maximum: " << mx->data << endl;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    if (s != NULL)
        cout << "Successor: " << s->data << endl;
    else
        cout << "No Successor\n";

    if (p != NULL)
        cout << "Predecessor: " << p->data << endl;
    else
        cout << "No Predecessor\n";

    return 0;
}
