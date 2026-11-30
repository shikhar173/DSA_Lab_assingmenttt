#include <iostream>
#include <string>
using namespace std;

int main() {
    string s[5], temp;

    cout << "Enter 5 strings:\n";

    for (int i = 0; i < 5; i++) {
        getline(cin, s[i]);
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (s[j] > s[j + 1]) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    cout << "\nStrings in Alphabetical Order:\n";

    for (int i = 0; i < 5; i++) {
        cout << s[i] << endl;
    }

    return 0;
}