#include<iostream>
using namespace std;

int main()
{
    char exp[50], stack[50];
    int top= -1, i=0;

    cout<<"Enter expression: ";
    cin>>exp;

    while(exp[i]!='\0')
    {
        if(exp[i]=='(')
        {
            top++;
            stack[top]='(';
        }
        else if(exp[i]==')')
        {
            if (top== -1)
            {
                cout<<"Not Balanced";
                return 0;
            }
            top--;
        }
        i++;
    }
    if (top== -1)
        cout<<"Balanced";
    else
        cout<<"Not Balanced";

    return 0;
}