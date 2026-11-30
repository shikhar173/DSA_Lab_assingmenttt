#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at beginning
void insertBeginning(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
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
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Insert before a specific value
void insertBefore(int key, int value)
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    if (head->data == key)
    {
        insertBeginning(value);
        return;
    }

    Node* temp = head;

    while (temp->next != NULL && temp->next->data != key)
        temp = temp->next;

    if (temp->next == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
}

// Insert after a specific value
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
    temp->next = newNode;
}

// Delete from beginning
void deleteBeginning()
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

// Delete from end
void deleteEnd()
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    delete temp->next;
    temp->next = NULL;
}

// Delete a specific node
void deleteSpecific(int key)
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    if (head->data == key)
    {
        deleteBeginning();
        return;
    }

    Node* temp = head;

    while (temp->next != NULL && temp->next->data != key)
        temp = temp->next;

    if (temp->next == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node* del = temp->next;
    temp->next = del->next;
    delete del;
}

// Search and display position
void searchNode(int key)
{
    Node* temp = head;
    int position = 1;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            cout << "Node found at position: " << position << endl;
            return;
        }

        temp = temp->next;
        position++;
    }

    cout << "Node not found\n";
}

// Display linked list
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
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    int choice, value, key;

    do
    {
        cout << "\n1. Insert Beginning";
        cout << "\n2. Insert End";
        cout << "\n3. Insert Before";
        cout << "\n4. Insert After";
        cout << "\n5. Delete Beginning";
        cout << "\n6. Delete End";
        cout << "\n7. Delete Specific Node";
        cout << "\n8. Search Node";
        cout << "\n9. Display";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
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
                insertBefore(key, value);
                break;

            case 4:
                cout << "Enter existing value and new value: ";
                cin >> key >> value;
                insertAfter(key, value);
                break;

            case 5:
                deleteBeginning();
                break;

            case 6:
                deleteEnd();
                break;

            case 7:
                cout << "Enter value to delete: ";
                cin >> key;
                deleteSpecific(key);
                break;

            case 8:
                cout << "Enter value to search: ";
                cin >> key;
                searchNode(key);
                break;

            case 9:
                display();
                break;

            case 0:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}
