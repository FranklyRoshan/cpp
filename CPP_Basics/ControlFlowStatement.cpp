#include <iostream>
using namespace std;

//========================== CONTROL FLOW STATEMENT =================================
// Control flow statements decide how the program executes (sequentially, conditionally, or repeatedly).
main() {
cout << "\ncontrol flow statements\n";

// ================================ Loops ===========================================
// =============================== For Loop =========================================
    {
        // For Loop Syntax
        /*
            for (initialization; condition; update) {
                iteration code goes here
            }
        */
    
        // For Loop Example
        // for (int i = 0; i < 5; i++) {
        //     cout << "Frank" << endl;
        // }

    }

    {
        cout << "For Loop:\n";
        int forArray[4];
        for (int i = 0; i < 4; i++) {
            forArray[i] = i * 5; // Assigning values to array
        }

        for (int i = 0; i < 4; i++) {
            cout << forArray[i] << endl; // Printing array values
        }
    }

    {
        // Infinite Loop
        // for(;;)
        // cout << "Infinite Loop" << endl;
        // To kill/end the infinite loop, (ctrl + c)
    }

    {
        // 1. FOR LOOP (Standard Counter) 
        std::cout << "FOR loop printing stars:" << std::endl;
        for (int count = 1; count <= 5; count++) {
            std::cout << "*" << std::endl;
        }

    }

// ================================ WHILE LOOP ==========================================

    {
        // int j = 0;
        // while (j < 10) {
        //     cout << j << endl;
        //     j++;
        // }
    }

    {
        cout << "\nWhile Loop:\n";
        // While Loop Example
        const int sizeOfAnArray = 10;
        int whileArray[sizeOfAnArray];
        int k = 0;

        while(k < sizeOfAnArray) {
            whileArray[k] = 10 * k;
            cout << whileArray[k] << endl;
            k++;
        }
    }

    {
        // 2. WHILE LOOP (Reading input until a condition  is met) 
        std::cout << "\nWHILE Loop asking for input:" << std::endl;
        char choice = 'c';
        
        // The loop runs as long as the choice in NOT 'q' (for quit)
        while (choice != 'q') {
            std::cout << "Enter 'q' to quit: ";
            std::cin >> choice;
        }
        std::cout << "Loop terminated." << std::endl;
    }

    {
        // ================================== DO-WHILE LOOP =================================
        cout << "\nDo-While Loop:\n";
        int l = 0;
        do {
            cout << l << endl;
            l++;
        } while(l < 5); // This will run at least once

    }

    {
        // =========================== DIFF. B/W WHILE & DO-WHILE LOOPS =========================
        cout << "\nDiff. b/w the While & Do-While Loop\n";
        int num = 10;

        while (num < 5) {
            cout << "Inside while loop" << endl;
        }
        // Nothing will print, because 10 < 5 is false

        do {
            cout << "Inside do-while loop" << endl;
        } while (num < 5);
        // This will print once, even though 10 < 5 is false
    }

    return 0;
} 