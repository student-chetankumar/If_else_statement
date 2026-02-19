#include<iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter the Character : ";
    cin >> ch;

    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        cout << "This is a Vowel" << endl;
    else if ((ch >= 'A' && ch <= 'Z'))
        cout << "This is a Consonant" << endl;
    else
        cout << "This is not an Alphabet" << endl;

    return 0;
}
