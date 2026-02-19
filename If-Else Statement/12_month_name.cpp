#include<iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter the Month Number(1-12) : ";
    cin >> month;

    switch(month) {
        case 1:  cout << "This is a January" << endl;   break;
        case 2:  cout << "This is a February" << endl;  break;
        case 3:  cout << "This is a March" << endl;     break;
        case 4:  cout << "This is a April" << endl;     break;
        case 5:  cout << "This is a May" << endl;       break;
        case 6:  cout << "This is a June" << endl;      break;
        case 7:  cout << "This is a July" << endl;      break;
        case 8:  cout << "This is a August" << endl;    break;
        case 9:  cout << "This is a September" << endl; break;
        case 10: cout << "This is a October" << endl;   break;
        case 11: cout << "This is a November" << endl;  break;
        case 12: cout << "This is a December" << endl;  break;
        default: cout << "Invalid Month Number! Please enter between 1 to 12." << endl;
    }

    return 0;
}
