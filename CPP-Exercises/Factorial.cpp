#include <iostream>
using namespace std;

int main() {
    int fact;
    cout << "Enter a factorial number: ";
    cin >> fact;

    int i = 1;
    int n = fact; // preserve original value for output
    while (fact > 0) {
        i *= fact;
        --fact;
    }  

    cout << "Factorial of " << n << " is: " << i << endl;

    return 0;
}