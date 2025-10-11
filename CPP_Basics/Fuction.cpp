#include <iostream>
#include <cmath>
using namespace std;

// ======= FUNCTION =======

// Function declaration
int add(int a, int b) {
    return a + b;
}

// ====== USER DEFINED FUNCTION =======
void greet() {
    cout << "Hello!" << endl;
}

// ====== FUNCTION WITH PARAMETER AND RETURN VALUE ======
int multiply (int a, int b) {
    return a*b;
}

// ====== VOID FUNCTION (NO RETURN TYPE) =======
void printMessage() {
    cout << "This is a void function." << endl;
}

// ======= FUNCTION WITH NO PARAMETER ========
int getNumber() {
    return 10;
}

// ======= RECURSIVE FUNCTION =========
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// ========= FUNCTION OVERLOAD =======
int sum(int a, int b) { return a + b; }
double sum(double a, double b) { return a + b; }

// ======== INLINE FUNCTION =========
inline int square(int x) {
    return x * x;
}


int main() {
    cout << "Function" << endl;
    int result = add(5, 3);
    cout << "Sum: " << result << endl;
    
    // ======== BULIT-IN FUNCTION ==========
    cout << "\nBuilt-in functions" << endl;
    cout << sqrt(25) << endl;  // Output: 5

    // ====== USER DEFINED FUNCTION DEMO =======
    cout << "\nUser Defined Function" << endl;
    greet();

    // ====== FUNCTION WITH PARAMETER AND RETURN VALUE DEMO ======
    cout << "\nFunction with Parameters and Return Value" << endl;
    int product = multiply(10, 43);
    cout << "Product: " << product << endl;

    // ====== VOID FUNCTION (NO RETURN TYPE) DEMO =======
    cout << "\nVoid Function (No Return Value)" << endl;
    printMessage();

    // ======= FUNCTION WITH NO PARAMETER DEMO ========
    cout << "\nFunction with No Parameters" << endl;
    int number = getNumber();
    cout << "Returned number: " << number << endl;

    // ======= RECURSIVE FUNCTION DEMO =========
    cout << "\nRecursive Function" << endl;
    int recursiveFunction = factorial(5);
    cout << "Factorial: " << recursiveFunction << endl;

    // ========= FUNCTION OVERLOAD DEMO =======
    cout << "\nFunction Overloading" << endl;
    int intSum = sum(10,20);
    double doubleSum = sum(12.2,34.6);
    cout << "Sum (int): " << intSum << endl;
    cout << "Sum (double): " << doubleSum << endl;

    // ========= INLINE FUNCTION DEMO ==========
    cout << "\nInline Functions" << endl;
    int exponential = square(5);
    cout << "Square: " << exponential << endl;

    return 0;
}

/*
✅ What is a Function in C++?
A function is a block of code that performs a specific task and can be called whenever that task needs to be performed.

Basic Structure of a Function
return_type function_name(parameters) {
    // function body
    return value;  // (only if return_type is not void)
}

🔢 Types of Functions in C++
Type	                Description	                                        Example
Built-in functions	    Provided by C++ libraries (e.g., cin, cout, sqrt)	sqrt(25), cout <<
User-defined functions	Created by the programmer	                        int add(int a, int b)
Inline functions	    Suggests compiler to insert code inline	            inline int square(int x)
Recursive functions	    Calls itself	                                    factorial(n)
Lambda functions	    Anonymous functions (C++11+)	                    [](int x){ return x*x; }

🧩 Function Categories by Argument/Return Type
Return Type     Arguments   Description
Yes	            Yes 	    Most common (int sum(int a, int b))
No	            Yes	        void printMessage(string msg)
Yes	            No	        int getRandom()
No	            No	        void showBanner()

📦 Function Declaration vs Definition
Declaration (also called prototype): Tells the compiler a function exists.

        int add(int, int);  // Function declaration

Definition: Actual code of the function.

        int add(int a, int b) {
            return a + b;
        }


♻️ Function Overloading
Same function name, different parameter types or counts.

        int add(int a, int b);
        double add(double a, double b);

🔁 Recursive Function Example

        int factorial(int n) {
            if (n == 0) return 1;
            return n * factorial(n - 1);
        }

 
🗂️ Built-in Functions
Provided by the C++ Standard Library.
Examples: cin, cout, sqrt(), abs(), pow(), etc.

User-defined Functions
Created by the programmer to perform custom tasks.

🔄 Recursive Functions
A function that calls itself.

➕ Function Overloading
Same function name, different parameters.

Inline Functions
Suggests the compiler to replace the function call with the actual code 
(used for small functions).
*/