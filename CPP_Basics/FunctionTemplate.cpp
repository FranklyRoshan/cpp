#include <iostream>
using namespace std;

/*  🔹 What is a Function Template?
        A function template allows you to write a single function that works with different data types 
        (int, float, double, string, etc.) without rewriting code.  
        
        Syntax
            template <typename T>
            T functionName(T a, T b) {
                // logic
            }
        
        template → keyword
        typename T (or class T) → placeholder for a data type
        At compile time, the compiler generates the function for the type you use.  */

// 🔹 Example 1: Function Template for Addition
template  <typename T>
T add (T a ,T b) {
    return (a + b);
};

/*  🔹 Example 2: Automatic Type Deduction
    You don’t even need to specify <int> or <double>, the compiler guesses:*/
template <typename T>
T maximum (T a, T b) {
    return ((a > b) ? a : b);
};

int main() {

    // 🔹 Example 1: Function Template for Addition Demo
    cout << add<int>(2, 7) << endl;                     // int
    cout << add<float>(3.14, 8.3) << endl;              // double
    cout << add<string>("Hello, ", "World!") << endl;   // string

    /*  cout << add(3, 4) << endl;
        cout << add(2.5, 3.7) << endl;
        cout << add(string("Hello "), string("World")) << endl;   */

    // 🔹 Example 2: Automatic Type Deduction Demo
    cout << maximum(10, 20) << endl;          // int
    cout << maximum(5.5, 2.3) << endl;        // double
    cout << maximum('A', 'Z') << endl;        // char

    return 0;
}