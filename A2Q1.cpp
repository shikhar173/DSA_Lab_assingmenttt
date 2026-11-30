#include<iostream>
using namespace std;

int main()
{
    int n, i, a[100], min, max, search, mid;
    cout<< "Enter the size of the array";
    cin>>n;

    cout<<"Enter the elements in sorted form: ";
    for(i=0; i<n; i++)
    {
        cin>>a[i];
    }

    cout<<"Enter element to search:";
    cin>> search;

    min = 0;
    max = n - 1;
    while(min<=max)
    {
    mid= (min+max)/2;
    if(a[mid]== search)
    {
        cout<< "Present location at: "<< mid;
        return 0;
    }
    if(a[mid]<search)
    min= mid+1;
    else max=mid-1;
    }

    if(min>max) cout<<"Element not found";

    return 0;
}