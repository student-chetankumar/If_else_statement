#include<iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter the Number1 : ";
    cin >> num1;
    cout << "Enter the Number2 : ";
    cin >> num2;

    if (num1 > num2)
        cout << "Maximum Number is " << num1 << endl;
    else
        cout << "Maximum Number is " << num2 << endl;

    return 0;
}
