#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int num, n, count = 0;
    cout << "Enter an integer: ";
    cin >> n;
    num = abs(n);

    cout << "Using Do-While loop" << endl;
    do {
        count++;
        num /= 10;
    } while(num != 0);

    cout << n << " has " << count << endl;

    return 0;
}