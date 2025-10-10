#include <iostream>
using namespace std;

/*  The triangle inequality theorem states that in any triangle, the sum of the lengths of any two sides 
    must be greater than the length of the remaining side. This principle is mathematically expressed as 
    three inequalities: a+b>c, a+c>b, and b+c>a, where a, b, and c represent the side lengths of the 
    triangle. The theorem ensures that the given side lengths can form a valid triangle by preventing any 
    one side from being too long relative to the other two. It is a fundamental property of Euclidean 
    geometry and applies to all types of triangles, including equilateral, isosceles, and scalene    */

int main() {

    double a, b, c;
    cout << "Enter the three sides of the triangle: " << endl;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    if ((a + b > c) && (b + c > a) && (c + a > b)) {
        cout << " These sides form a triangle." << endl;
    } else {
        cout << "These sides don't form a triangle." << endl;
    }

    return 0;
}