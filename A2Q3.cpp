#include <iostream>
using namespace std;

// linear search
int main()
{
    int n;
    cout<< "Enter the value of n:";
    cin>> n;

    int a[n-1];
    cout<< "Enter " << n-1 << "sorted elements: ";
    for(int i=0; i<n-1; i++)
        cin>> a[i];

    for(int i=0; i<n-1; i++) {
        if(a[i] != i+1) {
            cout << "Missing number = " << i+1;
            return 0;
        }
    }
    cout << "Missing number = " << n;
    return 0;
}

