#include<iostream>
using namespace std;

int main() {
    int angle1, angle2, angle3;
    cout << "Enter Three Angles of Triangle : " << endl;
    cin >> angle1;
    cin >> angle2;
    cin >> angle3;

    if ((angle1 + angle2 + angle3) == 180 && angle1 > 0 && angle2 > 0 && angle3 > 0)
        cout << "Triangle is valid" << endl;
    else
        cout << "Triangle is not valid" << endl;

    return 0;
}
