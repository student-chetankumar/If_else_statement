#include<iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the Character : ";
    cin >> ch;

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        cout << "This is a Alphabet" << endl;
    else
        cout << "This is not a Alphabet" << endl;

    return 0;
}
