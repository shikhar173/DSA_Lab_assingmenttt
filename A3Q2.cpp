#include<iostream>
using namespace std;

int main()
{
    char str[50], stack[50];
    int top= -1, i=0;

    cout<<"Enter string: ";
    cin>>str;

    while(str[i]!='\0')
    {
        top++;
        stack[top]=str[i];
        i++;
    }

    cout<<"Reverse: ";

    while(top!= -1)
    {
        cout<<stack[top];
        top--;
    }
    return 0;
}