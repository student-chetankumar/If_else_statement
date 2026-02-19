#include<iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the Values : ";
    cin >> ch;

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        cout << "This is a Alphabet" << endl;
    else if (ch >= '0' && ch <= '9')
        cout << "This is a Number" << endl;
    else
        cout << "This is a Special Character" << endl;

    return 0;
}
