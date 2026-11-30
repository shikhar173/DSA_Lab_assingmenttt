#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;

// Insert at beginning
void insertBeginning(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;
}

// Insert at end
void insertEnd(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert after a specific node
void insertAfter(int key, int value)
{
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;

    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

// Insert before a specific node
void insertBefore(int key, int value)
{
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;

    newNode->prev = temp->prev;
    newNode->next = temp;

    if (temp->prev != NULL)
        temp->prev->next = newNode;
    else
        head = newNode;

    temp->prev = newNode;
}

// Delete a specific node
void deleteNode(int key)
{
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    delete temp;
    cout << "Node deleted\n";
}

// Search a node
void searchNode(int key)
{
    Node* temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            cout << "Found at position: " << pos << endl;
            return;
        }

        temp = temp->next;
        pos++;
    }

    cout << "Node not found\n";
}

// Display list
void display()
{
    Node* temp = head;

    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    int ch, value, key;

    do
    {
        cout << "\n1. Insert Beginning";
        cout << "\n2. Insert End";
        cout << "\n3. Insert After";
        cout << "\n4. Insert Before";
        cout << "\n5. Delete Specific Node";
        cout << "\n6. Search";
        cout << "\n7. Display";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertBeginning(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                insertEnd(value);
                break;

            case 3:
                cout << "Enter existing value and new value: ";
                cin >> key >> value;
                insertAfter(key, value);
                break;

            case 4:
                cout << "Enter existing value and new value: ";
                cin >> key >> value;
                insertBefore(key, value);
                break;

            case 5:
                cout << "Enter value to delete: ";
                cin >> key;
                deleteNode(key);
                break;

            case 6:
                cout << "Enter value to search: ";
                cin >> key;
                searchNode(key);
                break;

            case 7:
                display();
                break;

            case 0:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (ch != 0);

    return 0;
}
