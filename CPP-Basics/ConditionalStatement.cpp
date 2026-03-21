#include <iostream>
using namespace std;

// ====== CONTROL FLOW / CONDITIONAL STATEMENT ======
main() {
    cout << "Control Flow Statement/Conditional Statement";
    
    {
        // ====== IF STATEMENT ========
        cout << "\nIf-Statement\n";
        int a, b;

        cout << "Enter value of a: ";
        cin >> a;

        cout << "Enter value of b: ";
        cin >> b;

        if (a > b) {
            cout << a << ">" << b << endl;
        }

        if (7 > 4 ) {
            cout << "7 is greater than 4" << endl;
        }
        cout << "Runs anyway" << endl;

        if ((7 < 4) || 0 < 10) {
            cout << "(7 < 4) OR 0 < 10" << endl;
        }
    }

    { 
        // ===== IF-ELSE STATEMENT ======
        cout << "\nIf-Else Statement\n";
        int a = 100, b = 75;
        if (a < b)  {
            cout << a << ">" << b << endl;
        } else if (a > b) {
            cout << a << "<" << b << endl;
        } else {
            cout << "\nthat instruction is executed only if all of the condition weren't met" << endl;
        }   
    }

    {
        // ===== NESTED IF STATEMENT =======
        cout << "\nNested If Statement\n";
        int age;
        char gender;

        cout << "Enter your age: ";
        cin >> age;

        if (age >= 18) {
            // First-level if
            cout << "You are an adult." << endl;

            cout << "Enter your gender (M/F): ";
            cin >> gender;

            if (gender == 'M' || gender == 'm') {
                // Nested if
                cout << "You are an adult male." << endl;
            }
            else if (gender == 'F' || gender == 'f') {
                // Nested else-if
                cout << "You are an adult female." << endl;
            }
            else {
                // Nested else
                cout << "Invalid gender input." << endl;
            }
        }
        else {
            // Else for the first-level if
            cout << "You are not an adult." << endl;
        }
    }

    {
        // ======= SWITCH-CASE STATEMENT=======
        cout << "\nSwitch-Case Statement\n";
        int x = 50;

        switch (x) {
            case 0:
                cout << "This is a place for the instruction when switched value is equal to 0." << endl;
                break;
            case 25:
                cout << "This is a place for the instruction when switched value is equal to 10." << endl;
                break;
            case 50:
                cout << "This is a place for the instruction when switched value is equal to 25." << endl;
                break;
            default:
                cout << "This is a place for the instruction when switched value is not equal to any case." << endl;
        }
    }

    {
        // ======= Conditional Operators (Ternary Operator) ============
        cout << "\nConditional Operators (Ternary Operator)\n";
        int a = 30, b = 20;

        string message = (a > b) ? "a > b" : "a <= b";
        cout << ((a > b) ? a : b) << endl;
    }

    return 0;
}