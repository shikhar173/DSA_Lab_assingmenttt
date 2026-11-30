#include<iostream>
using namespace std;
#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int value;
    if (top == MAX-1)
    {
        cout<<"Stack is full!!!";
    }
    else
    {
        cout<<"Enter value: ";
        cin>>value;
        top++;
        stack[top]= value;
    }
}

void pop()
{
    if (top== -1)
        cout<<"Stack is empty!!!";
    else
        cout<<"Deleted elements: "<< stack[top];
        top--;
}

void peek()
{
    if (top== -1)
        cout<<"Stack is empty!!!";
    else
        cout<<"Top element: "<< stack[top];
}

void isEmpty()
{
    if(top == -1)
        cout<<"Yes, Empty";
    else
        cout<<"Not Empty";
}

void isFull()
{
    if(top == MAX-1)
     cout<<"Yes, Full";
    else
     cout<<"Not Full";
}

void display()
{
    if(top == -1)
    {
        cout<<"Stack empty";
    }
    else
    {
        for(int i=top; i>=0; i--)
            cout<<stack[i]<<" ";
    }
}

int main()
{
    int ch;
    do
    {
        cout<<"\n1.Push\n2.Pop\n3.Peek\n4.isEmpty\n5.isFull\n6.Display\n7.Exit\n";
        cin>>ch;
     
    switch (ch)
    {
         case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: isEmpty(); break;
            case 5: isFull(); break;
            case 6: display(); break;
            case 7: break;
            default: cout<<"Invalid";
    }
    }
    while(ch!=7);
    return 0;
}