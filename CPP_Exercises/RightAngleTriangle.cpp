
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

/*  Pythagorean Theorem
    The Pythagorean Theorem is a fundamental principle in Euclidean geometry that describes the relationship 
    between the three sides of a right-angled triangle. It states that:

    a^2 +b^2 = c^2


    where:

    a and b are the lengths of the two legs (the sides forming the right angle),
    c is the length of the hypotenuse (the side opposite the right angle, and the longest side).
    In words: The square of the hypotenuse is equal to the sum of the squares of the other two sides.

    This theorem is named after the ancient Greek mathematician Pythagoras, although evidence suggests 
    it was known to Babylonian and Indian mathematicians long before his time.*/

int main() {

    double a, b, c;
    cout << "Enter the three sides of the triangle: " << endl;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    // Put the longest side in c
    if (a > c) swap(a , c);
    if (b > c) swap(b , c);

    // Check Pythagorean theorem
    if(abs(a*a + b*b - c*c) < (1e-9)) {
        cout << "It is a right triangle." << endl;
    } else {
        cout << "It isn't a right triangle." << endl;
    }

    return 0;
}