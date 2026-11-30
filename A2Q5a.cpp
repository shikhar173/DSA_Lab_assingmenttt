#include<iostream>
using namespace std;

int main() {
    int n, d[n];
    cout<<"Enter size: ";
    cin>>n;

    cout<<"Enter diagonal elements:\n";
    for(int i=0;i<n;i++)
        cin>>d[i];

    cout<<"\nMatrix:\n";
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i==j)
                cout<<d[i]<<" ";
            else
                cout<<"0 ";
        }
        cout<<endl;
    }
}