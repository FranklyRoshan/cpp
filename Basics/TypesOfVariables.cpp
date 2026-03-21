#include <iostream>
using namespace std;

// ======= TYPES OF VARIABLES ==========
main() {
    cout << "Types of variables\n";

    // TYPE_OF_VARIABLE nameOfVariable;
    // TYPE_OF_VARIABLE nameOfVariable, nameOfVariable, nameOfVariable;

    // Integers
    int a = 40, b, c = 20;
    
    cout << "a : " << a << "; address: " << &a << endl;
    cout << "b : " << b << "; address: " << &b << endl;
    cout << "c : " << c << "; address: " << &c << endl;

    // address - Hexdecimal code of the variable

    // Integers
    int d = 0; // -2 billions to 2 billions, 4 Bytes
    short e = 1; // -32768 to 32768, 2 Bytes

    // Floating-point numbers
    float f = 3.14; // 4 Bytes number that are up to 1 after 38 zeros
    double g = 3.14; // 8 Bytes number that are up to 1 after 308 zeros, and more precious

    // Characters
    char h = 'a';

    // String
    string i = "Hello World!";

    string firstName = "Frankly Krithic ";
    string lastName = "Roshan";
    string fullName = firstName + lastName;

    // Boolean
    bool j = true;
    // 0 - false
    // 1 - true

    cout << d << endl;
    cout << e << endl;
    cout << f << endl;
    cout << g << endl;
    cout << h << endl;
    cout << i << endl;
    cout << fullName << endl;
    cout << j << endl;

    // const
    const double PI = 3.14;
    cout << PI << endl;

    return 0;
}


 /*
    ArrayList & objects

    Types of variables
        local variable
        Global/static variable
        Instance Variable
        class Variable

    */
