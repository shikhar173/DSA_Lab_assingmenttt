#include<iostream>
using namespace std;

int main()
{
    char post[50];
    int stack[50];
    int top=-1;

    cout<<"Enter postfix: ";
    cin>>post;

    for(int i=0; post[i]!='\0'; i++)
    {
        char ch=post[i];
        if(isdigit(ch))
        {
            stack[++top]= ch-'0';
        }
        else
        {
            int b=stack[top--];
            int a=stack[top--];

            switch(ch)
            {
                case '+': stack[++top]=a+b; break;
                case '-': stack[++top]=a-b; break;
                case '*': stack[++top]=a*b; break;
                case '/': stack[++top]=a/b; break;
            }

        }
    }
        cout<<"Answer = "<<stack[top];
}
