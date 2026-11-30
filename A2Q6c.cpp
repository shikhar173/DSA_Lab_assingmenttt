#include<iostream>
using namespace std;

int main()
{
    int A[10][3],B[10][3];

    int m,n;

    cin>>m;

    for(int i=0;i<=m;i++)
        for(int j=0;j<3;j++)
            cin>>A[i][j];

    cin>>n;

    for(int i=0;i<=n;i++)
        for(int j=0;j<3;j++)
            cin>>B[i][j];

    cout<<"Row Col Value\n";

    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(A[i][1]==B[j][0])
            {
                cout<<A[i][0]<<" ";
                cout<<B[j][1]<<" ";
                cout<<A[i][2]*B[j][2]<<endl;
            }
        }
    }
}