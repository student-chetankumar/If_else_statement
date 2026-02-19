#include<iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the Character : ";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z')
        cout << "This is a Lowercase Alphabet" << endl;
    else if (ch >= 'A' && ch <= 'Z')
        cout << "This is a Uppercase Alphabet" << endl;
    else
        cout << "This is not an Alphabet" << endl;

    return 0;
}
