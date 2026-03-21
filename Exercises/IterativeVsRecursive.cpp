
#include <iostream>
using namespace std;


int factorial_iterative (int n) {
    int result = 1;
    for(int i = 2; i <= n; i++) {
        result *= i;
    } 
    return result;
};

int factorial_recursive(int n) {
    if (n <= 1) {return 1;}
    return n * factorial_recursive(n - 1);
};

/*  The recursive factorial function works by breaking down the problem:

    Base Case: If n <= 1, it returns 1 (since 0! = 1! = 1).
    Recursive Case: Otherwise, it returns n multiplied by factorial_recursive(n - 1)
    This creates a chain of calls: 
    factorial(4) → 4 * factorial(3) → 4 * 3 * factorial(2) → 4 * 3 * 2 * factorial(1) → 4 * 3 * 2 * 1 = 24.

    The function calls itself with decreasing values until it reaches the base case, 
    then the results are multiplied back up the call stack. */

int main() {

    int fact;
    cout << "Enter a factorial number: ";
    cin >> fact;

    cout << "========== ITERATIVE ==========" << endl;
    cout << "Factorial of " << fact << " is: " << factorial_iterative(fact) << endl;
    cout << "========== RECURSIVE ==========" << endl;
    cout << "Factorial of " << fact << " is: " << factorial_recursive(fact) << endl;
    
    return 0;
}

/*  Feature	        Iterative	                            Recursive
    Definition	    Uses loops to repeat code	            Function calls itself
    Control	        for, while loops	                    Function calls with base case
    Speed	        Faster (no function call overhead)	    Slower (stack management)
    Memory	        Uses less memory	                    Uses more (call stack)
    Code Size	    Larger for complex logic	            Often shorter and cleaner
    Termination	    Loop condition fails	                Base case reached
    Use Case	    Simple repetition, performance-critical	Tree traversal, divide-and-conquer

    Recursive is elegant for problems like Fibonacci or tree traversal; iterative is preferred for efficiency. */
