#include<iostream>
using namespace std;

int main() {
    long long amount;
    cout << "Enter the Amount : ";
    cin >> amount;

    int notes500, notes100, notes50, notes20, notes10, notes5, notes2, notes1;

    notes500 = amount / 500; 
    amount %= 500;
    notes100 = amount / 100; 
    amount %= 100;
    notes50  = amount / 50;  
    amount %= 50;
    notes20  = amount / 20;  
    amount %= 20;
    notes10  = amount / 10;  
    amount %= 10;
    notes5   = amount / 5;   
    amount %= 5;
    notes2   = amount / 2;   
    amount %= 2;
    notes1   = amount / 1;

    cout << "\nTotal Number of Notes" << endl;
    cout << "500 = " << notes500 << endl;
    cout << "100 = " << notes100 << endl;
    cout << "50 = "  << notes50  << endl;
    cout << "20 = "  << notes20  << endl;
    cout << "10 = "  << notes10  << endl;
    cout << "5 = "   << notes5   << endl;
    cout << "2 = "   << notes2   << endl;
    cout << "1 = "   << notes1   << endl;

    return 0;
}
