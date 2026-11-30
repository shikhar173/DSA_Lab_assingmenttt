#include<iostream>
using namespace std;

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

bool isFull()
{
    return rear == SIZE -1 ;
}

bool isEmpty()
{
    return front == -1 || front> rear;
}

void enqueue()
{
    if (isFull())
    {
        cout<<"Queue overflow";
        return;
    }
    int x;
    cout<<"Enter element";
    cin>>x;

    if(front == -1)
        front = 0;

        rear++;
        q[rear]= x;
}

void dequeue()
{
    if(isEmpty())
    {
        cout<<"Queue Underflow";
    }

    cout<<"Deleted: "<< q[front]<<endl;
    front++;
}

void peek()
{
    if(isEmpty())
     cout<<"Queue Empty";
    else
     cout<<"Front element: "<<q[front];
}

void display()
{
    if(isEmpty())
    {
        cout<<"Queue Empty";
        return;
    }
    for(int i=front; i<=rear; i++)
        cout<< q[i]<<" ";
}

int main()
{
    int ch;

    do
    {
        cout<<"\n1.Enqueue 2.Dequeue 3.Peek 4.Display 5.isEmpty 6.isFull 7.Exit\n";
        cin >> ch;
         switch (ch)
        {
        case 1:
            enqueue();
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            cout << (isEmpty() ? "Yes" : "No");
            break;

        case 6:
            cout << (isFull() ? "Yes" : "No");
            break;
        }


    } while (ch != 7);
    return 0;
    
}