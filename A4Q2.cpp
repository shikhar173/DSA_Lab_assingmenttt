#include<iostream>
using namespace std;

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

bool isFull()
{
    return (rear+1)%SIZE==front;
}

bool isEmpty()
{
    return front==-1;
}

void enqueue()
{
    int x;
    if(isFull())
    {
        cout<<"Full";
        return;
    }
    cout<<"Enter: ";
    cin>>x;

    if(front==-1)
        front=rear=0;
    else
        rear=(rear+1)%SIZE;

    q[rear]=x;
}

void dequeue()
{
    if(isEmpty())
    {
        cout<<"Empty";
        return;
    }

    cout<<"Deleted "<<q[front];

    if(front==rear)
        front=rear=-1;
    else
        front=(front+1)%SIZE;
}

void peek()
{
    if(isEmpty())
        cout<<"Empty";
    else
        cout<<q[front];
}

void display()
{
    if(isEmpty())
    {
        cout<<"Empty";
        return;
    }

    int i=front;

    while(true)
    {
        cout<<q[i]<<" ";

        if(i==rear)
            break;

        i=(i+1)%SIZE;
    }
}

int main()
{
    int ch;
    do
    {
        cout<<"\n1 Enqueue 2 Dequeue 3 Peek 4 Display 5 Exit\n";
        cin>>ch;

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: peek(); break;
            case 4: display(); break;
        }

    }while(ch!=5);
}