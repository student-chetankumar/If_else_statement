#include<iostream>
using namespace std;

int main() {
    int week;
    cout << "Enter the Week Number(1-7) : ";
    cin >> week;

    switch(week) {
        case 1: cout << "This is a Sunday" << endl; break;
        case 2: cout << "This is a Monday" << endl; break;
        case 3: cout << "This is a Tuesday" << endl; break;
        case 4: cout << "This is a Wednesday" << endl; break;
        case 5: cout << "This is a Thursday" << endl; break;
        case 6: cout << "This is a Friday" << endl; break;
        case 7: cout << "This is a Saturday" << endl; break;
        default: cout << "Invalid Week Number! Please enter between 1 to 7." << endl;
    }

    return 0;
}
