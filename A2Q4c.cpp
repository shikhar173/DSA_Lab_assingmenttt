#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    cout << "String after deleting vowels: ";

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if (ch!='a' && ch!='e' && ch!='i' && ch!='o' && ch!='u' &&
            ch!='A' && ch!='E' && ch!='I' && ch!='O' && ch!='U') {
            cout << ch;
        }
    }

    return 0;
}