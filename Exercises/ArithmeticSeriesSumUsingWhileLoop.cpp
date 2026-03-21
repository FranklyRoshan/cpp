#include <iostream>
using namespace std;

int main() {
    int  a;
    cout << "Enter a number: ";
    cin >> a;

    int c = 0;
    int b = a;
    while (a > 0) {
        c += a;
        --a;
    }

    cout << "The summation of the number " << b << " is: " << c << endl;

    return 0;
}