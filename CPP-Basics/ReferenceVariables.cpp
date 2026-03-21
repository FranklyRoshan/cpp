#include <iostream>
using namespace std;

// ======== REFERENCE VARIABLE ========

// Function Example (Pass by Reference):
void increment(int &x) {
    x += 1;
}

int main() {
    cout << "Reference Variable" << endl;
    cout << "Using a Temporary Variable\n" << endl;

    // Syntax: type &referenceName = originalVariable;

    int a  = 10;
    int &ref = a;   // ref is a reference to a

    cout << "Before" << endl;
    cout << "a = " << a << endl;
    cout << "ref = " << ref << endl;

    ref = 20;

    cout << "After" << endl;
    cout << "a = " << a << endl;
    cout << "ref = " << ref << endl;

    cout <<  "\nFunction Example (Pass by Reference):\n" << endl;
    int num = 5;
    increment(num);
    cout << num << endl;  // Output: 6

    return 0;

}