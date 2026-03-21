#include <iostream>
#include <cmath>    // for std::abs with floats
#include <cstdlib>  // for abs with integers
using namespace std;    

int main() {
    int a = -10;
    double b = -3.14;

    cout << "abs(-10) = " << abs(a) << endl;
    cout << "abs(-3.14) = " << std::abs(b) << endl;
    
    return 0;
}