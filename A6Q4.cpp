#include <iostream>
using namespace std;

struct Node
{
    char data;
    Node* prev;
    Node* next;
};

int main()
{
    Node* head = NULL;
    Node* temp;
    Node* newNode;

    int n;
    char ch;

    cout << "Enter number of characters: ";
    cin >> n;

    cout << "Enter characters: ";

    for (int i = 0; i < n; i++)
    {
        cin >> ch;

        newNode = new Node;
        newNode->data = ch;
        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
        {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    Node* left = head;
    Node* right = head;

    // Move right to last node
    while (right != NULL && right->next != NULL)
        right = right->next;

    int flag = 1;

    while (left != NULL && right != NULL)
    {
        if (left == right || left->prev == right)
            break;

        if (left->data != right->data)
        {
            flag = 0;
            break;
        }

        left = left->next;
        right = right->prev;
    }

    if (flag == 1)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}
