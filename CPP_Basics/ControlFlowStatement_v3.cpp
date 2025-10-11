#include <iostream>
using namespace std;

// Control Flow Statement
// Control flow statements decide how the program executes (sequentially, conditionally, or repeatedly).

// ===== NESTED FOR-LOOP =====
void nestedForLoop() {
    cout << "Nested For-loop: \n";
    // Outer loop: controls the number of rows (i.e., how many lines of output)
    for (int i = 1; i <= 10; i++) {
        // Inner loop: controls the number of columns (i.e., values printed on each line)
        for (int j = 1; j <= 10; j++) {
            cout.width(4);              // Function: Set width for proper alignmen
            cout << (i * j);
        }
        cout << endl;
    }
}


// ===== FOR-LOOP =====
void forLoop() {
    cout << "\nFor-Loop:\n";
    for (int i = 1, j = 1; i <= 10; i++) {
        cout.width(4);
        cout << i*j;

        if(i == 10) {
            j++;
            i=0;
            cout << endl;
        }

        if (j == 10 + 1) {
            break;
        }
    }
}
    
/*
// ===== FOR-LOOP =====
void forLoop() {
    cout << "\nFor-Loop:\n";

    int i = 1, j = 1;

    for (;;) {
        cout.width(4);
        cout << i * j;

        i++; // move to next column

        if (i > 10) {
            i = 1;  // reset column counter
            j++;    // move to next row
            cout << endl;
        }

        if (j > 10) {
            break; // exit when all rows are printed
        }
    }
}
*/

// ====== BREAK STATEMENT ======
void breakStatement() {
    cout << "\nBreak Statement\n";
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            cout << "Breaking the loop at i = " << i << endl;
            break;  // Exit the loop completely
        }
        cout << i << " ";
    }
    cout << "\nLoop ended." << endl;
}

// ====== CONTINUE STATEMENT =======
void continueStatement() {

    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;  // Skip even numbers
        }
        cout << i << " ";
    }
    cout << "\nLoop ended." << endl;
}
 
// ====== CONTROL FLOW STATEMENT ======

main() {
    cout << "\ncontrol flow statements\n";
    nestedForLoop();
    forLoop();
    breakStatement();
    continueStatement();

    return 0;
}