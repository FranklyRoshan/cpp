#include <iostream>
using namespace std;

// Control Flow Statement
// Control flow statements decide how the program executes (sequentially, conditionally, or repeatedly).

// ==== IF-ELSE IF-ELSE
void ifElseIfElse() {
    cout << "\nIf ElseIf Else" << endl;
    int score;
    cout << "Enter your score: ";
    cin >> score;

    if (score >= 90) {
        cout << "Grade A";
    } else if (score >= 80) {
        cout << "Grade B";
    } else if (score >= 70) {
        cout << "Grade C";
    } else {
        cout << "Grade F";
    }

    cout << endl;
}

// ===== FOR LOOP EXAMPLE =====
void forLoopExample() {
    cout << "\nFor Loop: " << endl;
    int forArray[4];
    for (int i = 0; i < 4; i++) {
        forArray[i] = i * 5;
    }

    for (int i = 0; i < 4; i++) {
        cout << forArray[i] << endl;
    }
}

// ===== WHILE LOOP EXAMPLE =====
void whileLoopExample() {
    cout << "\nWhile Loop:\n";
    const int sizeOfAnArray = 10;
    int whileArray[sizeOfAnArray];
    int k = 0;

    while (k < sizeOfAnArray) {
        whileArray[k] = 10 * k;
        cout << whileArray[k] << endl;
        k++;
    }
}

// ===== DO-WHILE LOOP EXAMPLE =====
void doWhileLoopExample() {
    cout << "\nDo-While Loop:\n";
    int l = 0;

    do {
        cout << l << endl;
        l++;
    } while (l < 5);
}

// ===== WHILE vs DO-WHILE COMPARISON =====
void whileVsDoWhileComparison() {
    cout << "\nDiff. b/w the While & Do-While Loop\n";
    int num = 10;

    while (num < 5) {
        cout << "Inside while loop" << endl;
    }

    do {
        cout << "Inside do-while loop" << endl;
    } while (num < 5);
}

// ====== CONTROL FLOW STATEMENT ======
int main() {
    cout << "control flow statements\n";
    ifElseIfElse();
    forLoopExample();
    whileLoopExample();
    doWhileLoopExample();
    whileVsDoWhileComparison();

    return 0;
}
