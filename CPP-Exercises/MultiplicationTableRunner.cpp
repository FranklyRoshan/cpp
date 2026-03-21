#include <iostream>
#include "MultiplicationTable.cpp" // Include your functio
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter the multiplication factor: ";
    cin >> a;
    cout << "Enter the starting value: ";
    cin >> b;
    cout << "Enter the ending value: ";
    cin >> c;

    print(a,b,c);
    return 0;
}