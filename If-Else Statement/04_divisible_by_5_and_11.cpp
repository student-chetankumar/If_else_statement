#include<iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter the Number  : ";
    cin >> num;

    if (num % 5 == 0 && num % 11 == 0)
        cout << "This Number is Divisible by 5 and 11" << endl;
    else
        cout << "This Number is Not Divisible by 5 and 11" << endl;

    return 0;
}
