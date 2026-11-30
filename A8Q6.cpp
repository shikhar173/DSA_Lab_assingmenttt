
#include <iostream>
using namespace std;

int heap[100];
int size = 0;

// Insert element
void insert(int value)
{
    if (size == 100)
    {
        cout << "Priority Queue is full\n";
        return;
    }

    int i = size;
    heap[size] = value;
    size++;

    // Move element upward
    while (i > 0 && heap[(i - 1) / 2] < heap[i])
    {
        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }

    cout << "Element inserted\n";
}

// Delete highest priority
void deleteMax()
{
    if (size == 0)
    {
        cout << "Priority Queue is empty\n";
        return;
    }

    cout << "Deleted element: " << heap[0] << endl;

    heap[0] = heap[size - 1];
    size--;

    int i = 0;

    // Move element downward
    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest == i)
            break;

        swap(heap[i], heap[largest]);
        i = largest;
    }
}

// Display highest priority
void peek()
{
    if (size == 0)
        cout << "Priority Queue is empty\n";
    else
        cout << "Highest priority: " << heap[0] << endl;
}

// Display heap
void display()
{
    if (size == 0)
    {
        cout << "Priority Queue is empty\n";
        return;
    }

    cout << "Elements: ";

    for (int i = 0; i < size; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main()
{
    int ch, value;

    do
    {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insert(value);
                break;

            case 2:
                deleteMax();
                break;

            case 3:
                peek();
                break;

            case 4:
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
