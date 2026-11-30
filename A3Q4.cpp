#include<iostream>
using namespace std;

int priority(char op)
{
    if (op=='+' || op=='-') return 1;
    if (op=='*' || op=='/') return 2;
    return 0;    
}
int main()
{
    char infix[50], stack[50];
    int top=-1, k=0;

    char postfix[50];

    cout<<"Enter infix: ";
    cin>>infix;

    for(int i=0; infix[i]!='\0';i++)
    {
        char ch=infix[i];
        if(isalnum(ch))
            postfix[k++]=ch;
        else
        {
            while(top!= -1 && priority(stack[top])>= priority(ch))
            {
                postfix[k++]= stack[top];
                top--;
            }
            stack[++top]=ch;
        }
    }
    while(top!=-1)
        postfix[k++]= stack[top--];

    postfix[k]='\0';

    cout<<"Postfix = "<<postfix;