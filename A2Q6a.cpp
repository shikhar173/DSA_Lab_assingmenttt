#include<iostream>
using namespace std;

int main()
{
    int a[10][3], t[10][3];
    int n;

    cout<<"Enter number of non-zero elements: ";
    cin>>n;

    cout<<"Enter row col value:\n";

    for(int i=0;i<=n;i++)
        for(int j=0;j<3;j++)
            cin>>a[i][j];

    t[0][0]=a[0][1];
    t[0][1]=a[0][0];
    t[0][2]=a[0][2];

    for(int i=1;i<=n;i++)
    {
        t[i][0]=a[i][1];
        t[i][1]=a[i][0];
        t[i][2]=a[i][2];
    }

    cout<<"\nTranspose Triplet:\n";

    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<3;j++)
            cout<<t[i][j]<<" ";
        cout<<endl;
    }
}