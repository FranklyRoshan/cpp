#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    reverse(str.begin(), str.end());
    cout << "String Reversed with reverse function: " << str << endl;

    string reversed(str.rbegin(),str.rend());
    cout << "String Reversed using reverse iteration : " << reversed  << endl;

    int n = str.length();
    for(int i = 0; i > (n/2); i++) {
        swap(str[i],str[n - i - 1]);
    }
    cout << "String reverse using loop to swap character: " << str << endl;

    string rev;
    for(int i = (n-1); i >= 0; i--) {
        rev += str[i];
    }
    cout << "String reverse using manual loop: " << rev << endl;

    return 0;
}