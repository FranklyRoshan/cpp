/*  Declare two int variables. calculate their sum, and store the result in the
    third int variable. print the result    */

#include <iostream>
int main() {
    int a , b, sum;
    std::cout << "Enter a number(a): ";
    std::cin >> a;

    std::cout << "Enter a number(b): ";
    std::cin >> b;

    sum = a + b;
    std::cout << "Sum of " << a << " + " << b << " = " << sum << std::endl;
}