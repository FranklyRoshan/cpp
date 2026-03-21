#include <iostream>
using namespace std;

// ======== SWAPPING TWO NUMBERS ========

// Using a Function with References
void swap (int &x , int &y) {
    int tempVar = x;
    x = y;
    y = tempVar;
}

int main() {
    cout << "Using a Temporary Variable" << endl;
    int a = 5, b = 10;

    cout << "Before Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    int temp = a; // temp = a = 5, b = 10;
    a = b;        // a = b = 10, temp = 5;
    b = temp;     // b = temp = 5, a = 10

    cout << "After Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;


    cout << "\nWithout Using a Temporary Variable (Using Arithmetic)" << endl;
    // ⚠️ This method can cause overflow if the values of a and b are large.
    a = 5, b = 10;

    cout << "Before Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    a = a + b; // a = 15
    b = a - b; // b = 5
    a = a - b; // a = 10

    cout << "After Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Using a Function with References Demo
    cout << "\nUsing a Function with References" << endl;
    // This is the preferred method in C++, especially for larger objects or in real-world applications.
    a = 5; b = 10;
    cout << "Before Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    swap(a,b);
    
    cout << "After Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;


    cout << "\nUsing Bitwise XOR (No Temp Variable)" << endl;
    a = 5, b = 10;

    cout << "Before Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    cout << "After Swapping" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;

}