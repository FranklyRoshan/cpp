#include <iostream>
#include <cstdlib> // For system("cls")
using namespace std;

// ====== CALCULATOR =======
main() {
    
    double var1 , var2;
    char decision, decision2;
    
    beginning:
    system("cls");

    cout << "Calculator\n";
    cout << "\nEnter the first number: ";
    cin >> var1;

    cout << "Enter the second number: ";
    cin >> var2;

    cout << "What do you wanna do?" << endl;
    cout << "Addition (+)" << endl;
    cout << "Subtraction (-)" << endl;
    cout << "Multiplication (*)" << endl;
    cout << "Division (/)" << endl;
    cout << "Remainder (%)" << endl;

    cout << "\nChoose an Operation: ";
    cin >> decision;

    system("cls");

    switch (decision) {
        case '+':
            cout << var1 << "+" << var2 << " = " << (var1 + var2) << endl;
            break;
        case '-':
            cout << var1 << "-" << var2 << " = " << (var1 - var2) << endl;
            break;
        case '*':
            cout << var1 << "*" << var2 << " = " << (var1 * var2) << endl;
            break;
        case '/':
            if (var2 != 0) {
                cout << var1 << "/" << var2 << " = " << (var1 / var2) << endl;
            } else {
                cout << "ZeroDivisionError: Cannot divide by zero!" << endl;
            }
            break;
        case '%':
            if (static_cast<int>(var2) != 0) {
                    cout << "Modulus of " << int(var1) << " % " << int(var2) << " = " << (int(var1) % int(var2)) << endl;
                } else {
                    cout << "ZeroDivisionError: Cannot perform modulus by zero!" << endl;
                }
                break;
        default:
            cout << "Invalid Operation selected" << endl;
    }

    cout << "\nDo you wanna continue? (Y/N) ";
    cin >> decision2;

    if (decision2 == 'y' || decision2 == 'Y') {
        goto beginning;
    }
    return 0;
}

/*
Important Notes:

The modulus operator (%) only works with integers in C++. You cannot use % directly with double or float.
So, you'll need to:
Either convert the double inputs to integers
Or ask for integer inputs only when modulus is selected.
For simplicity, we'll implement it by casting the inputs to int during the modulus case.

Summary of Modulus Addition:

    int(var1) and int(var2) are used to cast the double to int.
    Added zero-check before % operation to prevent division by zero error.
    You could also explicitly ask for integer inputs if modulus is selected—but 
    this approach works without extra input logic.

*/