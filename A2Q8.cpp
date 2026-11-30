#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cout << "Enter size: ";
    cin >> n;

    int A[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> A[i];

    for(int i = 0; i < n; i++) {
        bool found = false;

        for(int j = 0; j < i; j++) {
            if(A[i] == A[j]) {
                found = true;
                break;
            }
        }

        if(found == false)
            count++;
    }

    cout << "Total distinct elements = " << count;
    return 0;
}