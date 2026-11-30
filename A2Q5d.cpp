#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    int size=n*(n+1)/2;
    int a[size];
    int k=0;

    for(int i=0;i<n;i++)
        for(int j=i;j<n;j++)
            cin>>a[k++];

    k=0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(j>=i)
                cout<<a[k++]<<" ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
}