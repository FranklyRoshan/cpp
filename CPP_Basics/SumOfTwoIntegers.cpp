#include <iostream>

int main() {
    int a, b, c;
    std::cout << "Enter a number(a): ";
    std::cin >> a;
    std::cout << "Enter a number(b): ";
    std::cin >> b;
    c = a + b;
    std::cout << "The sum of " << a << " and " << b << " is: " << c << std::endl;
    return 0;
}