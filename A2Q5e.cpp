#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    int b[20][20];

    for(int i=0;i<n;i++)
        for(int j=0;j<=i;j++)
            cin>>b[i][j];

    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i>=j)
                cout<<b[i][j]<<" ";
            else
                cout<<b[j][i]<<" ";
        }
        cout<<endl;
    }
}