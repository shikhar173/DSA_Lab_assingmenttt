#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    int L[n-1], M[n], U[n-1];

    for(int i=0;i<n-1;i++) cin>>L[i];
    for(int i=0;i<n;i++) cin>>M[i];
    for(int i=0;i<n-1;i++) cin>>U[i];

    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i==j)
                cout<<M[i]<<" ";
            else if(i-j==1)
                cout<<L[j]<<" ";
            else if(j-i==1)
                cout<<U[i]<<" ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
}