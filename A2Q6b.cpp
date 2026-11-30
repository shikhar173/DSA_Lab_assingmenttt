#include<iostream>
using namespace std;

int main()
{
    int A[10][3],B[10][3],C[20][3];
    int m,n,i=1,j=1,k=1;

    cin>>m;

    for(int x=0;x<=m;x++)
        for(int y=0;y<3;y++)
            cin>>A[x][y];

    cin>>n;

    for(int x=0;x<=n;x++)
        for(int y=0;y<3;y++)
            cin>>B[x][y];

    C[0][0]=A[0][0];
    C[0][1]=A[0][1];

    while(i<=m && j<=n)
    {
        if(A[i][0]==B[j][0] && A[i][1]==B[j][1])
        {
            C[k][0]=A[i][0];
            C[k][1]=A[i][1];
            C[k][2]=A[i][2]+B[j][2];
            i++; j++; k++;
        }
        else if(A[i][0]<B[j][0])
        {
            C[k][0]=A[i][0];
            C[k][1]=A[i][1];
            C[k][2]=A[i][2];
            i++; k++;
        }
        else
        {
            C[k][0]=B[j][0];
            C[k][1]=B[j][1];
            C[k][2]=B[j][2];
            j++; k++;
        }
    }

    C[0][2]=k-1;

    for(int x=0;x<k;x++)
    {
        for(int y=0;y<3;y++)
            cout<<C[x][y]<<" ";
        cout<<endl;
    }
}