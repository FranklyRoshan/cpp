#include <iostream>
using namespace std;

int main() {
    int n, count = 0, num = 1;
    cout << "How many odd numbers? ";
    cin >> n;

    while (n > count) {
        cout << num << " ";
        num += 2;
        count++;
    }
}
