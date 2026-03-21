#include <iostream>
using namespace std;

// ====== OPERATORS ======
main() {
    cout << "Operators\n";
    
    {
        // ======= ARTHIMATIC OPERATORS ========
        cout << "\nArthimatic Operators:\n";
        int a = 10, b = 5;
        cout << a + b << endl;
        cout << a - b << endl;
        cout << a * b << endl;
        cout << a / b << endl;   
        cout << a % b << endl;   
    }

    {
        // ======== ASSIGNMENT OPERATORS ========
        cout << "\nAssignment operators:\n";
        // Simple Assignment Operators
        int a = 1;

        // Compound Assignments
        // a = a + 1;
        a += 1;
        cout << a << endl;
        // +=, -=, *=, /=, %=
    }

    {
        //  ====== INCREMENTAL AND DECREMENTAL OPERATORS ========
        cout << "\nIncremental and Decremental Operators:\n";
        //  Post incrementation
        int a = 1, b = 1;
        cout << a++ << endl;
        cout << a << endl;

        // Pre Incrementation
        cout << ++b << endl;
    }

    {
        // ======== RELATIONAL OPERATORS ===========
        cout << "\nRelational (Camparison) Operators:\n";
        int a, b;

        a = 10, b = 5;
        cout << (a == b) << endl;
        cout << (a != b) << endl;
        cout << (a > b) << endl;
        cout << (a < b) << endl;
        cout << (a >= b) << endl;
        cout << (a <= b) << endl;
        
        cout << !(a == b) << endl;

        // Boolean: 1 - true, 0 - false
    }

    {
        // ======== LOGICAL OPERATORS ========
        cout << "\nLogical Operators:\n";
        /*
            AND - conjunction &&
            ((7 > 5) && (5 != 10)) conjunction is true only if both expressions are true
            
            OR - disjunction || (alternative)

            NOT - Negation !
        
            a   b   a && b  a || b   !a     
            0   0      0       0      1
            0   1      0       1      1
            1   0      0       1      0
            1   1      1       1      0
        */

        // AND
        cout << ((7 > 5) && (5 != 10)) << endl;

        // OR
        cout << ((5 > 7) || (5 != 10)) << endl;
    }

    {
    // ======= BITWISE  OPERATORS =======
    cout << "\nBitwise Operators:\n";

        // 126 = ((1 * 10^2) + (2 * 10^1) + (6 * 10^0)) = (100 + 20 + 6)

        // Binary to Decimal conversion
        // 1010 = ((1 * 2^3) + (0 * 2^2) + (1 * 2^1) + (0 * 2^0)) = (8 + 0 + 2 + 0) = (8 + 2) = 10
        // Simplified method
        // 101101 = ((2^5) + (2^3) + (2^2)) = 32 + 8 + 4 = 44

        /*
        Bitwise AND - & (ampersand)
        Bitwise OR - | (pipe)
        Bitwise NOT - ~ (tilde)
        Bitwise XOR - ^ (caret) Exclusive OR.
        Bitwise left shift <<
        Bitwise right shift >>
        */

        cout << (10 & 2) << endl;
        cout << (10 | 2) << endl;
        cout << (10 ^ 2) << endl;
        cout << (~10) << endl;
        cout << (10 << 1) << endl;
        cout << (10 >> 1) << endl;

        /*
            1 0 1 0     a
            0 0 1 0     b
            _______
            0 0 1 0     a & b
            1 0 1 0     a | b
            1 0 0 0     a ^ b
            _______

            int a = 10;

            Binary      Expression  Decimal
            1 0 1 0     a           10
            0 1 0 1     ~a          5
            0 1 0 1     (a >> 1)    5
            0 0 1 0     (a >> 2)    2
            0 1 0 1     (a << 1)    5
            1 0 0 0     (a << 2)    8

            int b = 5;

            0 1 0 1     b           5
            1 0 1 0     (b << 1)    10
            0 0 1 0     (b << 2)    2



        */
    }

    {
        // ========= TERNARY OPERATOR =========
        cout << "\nConditional (Ternary) Operators:\n";
        int a = 30, b = 20;

        string message = (a > b) ? "a > b" : "a <= b";
        cout << ((a > b) ? a : b) << endl;
    }

    {
        int numA, numB;
        std::cout << "Enter a number(numA): ";
        std::cin >> numA;
        std::cout << "Enter a number(numB): ";
        std::cin >> numB;

        // Arthimatic Operations
        // 1. Addition, Subtraction, Multiplication 
        std::cout << "Addition (" << numA << " + " << numB << "): " << (numA + numB) << std::endl;
        std::cout << "Subtraction (" << numA << " - " << numB << "): " << (numA - numB) << std::endl;
        std::cout << "Multiplication (" << numA << " * " << numB << "): " << (numA - numB) << std::endl;

        // 2. Integer Division (trunction occurs)
        int resultIntDiv = numA / numB;
        std::cout << "Division (" << numA << " / " << numB << "): " << resultIntDiv << std::endl;

        // 3. Floating-Point Division (Casting required, Similar to Java)
        // We cast numA to a 'double' to force floating-point math 
        double resultFloatDiv = (double) numA / numB;
        std:cout << "Float Division (" << numA << " / " << numB << "): " << resultFloatDiv << std::endl;

        // 4. Modulo
        int mod = numA % numB;
        std::cout << "Modulo (Remainder): (" << numA << " / " << numB << "): " << mod << std::endl;
    }

    {
    
    int a = 10;
    cout << "Initial a: " << a << endl;

    a += 5;
    cout << "After a += 5: " << a << endl;

    a -= 2;
    cout << "After a -= 2: " << a << endl;

    a *= 3;
    cout << "After a *= 3: " << a << endl;

    a /= 2;
    cout << "After a /= 2: " << a << endl;

    a %= 4;
    cout << "After a %= 4: " << a << endl;

    // Increment/Decrement
    a++;
    cout << "After a++: " << a << endl;

    --a;
    cout << "After --a: " << a << endl;
    }

    {
        // ========== SPECIAL OPERATORS ===========
        // Special Operators
    }

    return 0;

}