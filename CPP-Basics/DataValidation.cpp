#include <iostream>
using namespace std;

// ======= DATA VALIDATION =======
// Function to get a valid positive number
int getPositiveNumber() {
    int num;

    do {
        cout << "Enter a positive integer: ";
        cin >> num;

        if (cin.fail()) {
            cin.clear();              // Reset the error flag
            cin.ignore(1000,'\n');    // Discard invalid input
            cout << "Invalid input! Please enter a number.\n";
        } else if (num <= 0) {
            cout << "Number must be positive!\n";
        }
    } while (num <= 0 || cin.fail());

    return num;
}

// Validate Input in a Menu Function
int getMenuChoice() {
    int choice;

    do {
        cout << "Enter your choice between (1-5): ";
        cin >> choice;

        if(cin.fail()) {
           cin.clear();              // Reset the error flag
           cin.ignore(1000,'\n');    // Discard invalid input
           cout << "Invalid input! Please enter a number.\n";
        } else if (choice < 1 || choice > 5) {
            cout << "Please enter a valid choice between 1 and 5.\n";
        }
    } while (cin.fail() || choice < 1 || choice > 5); 
     return choice;
}

int main() {
    // ========= DATA VALIDATION DEMO =========
    int value = getPositiveNumber();
    cout << "You entered: " << value << endl;

    int yourChoice = getMenuChoice();
    cout << "Your choice is: " << yourChoice << endl;

    return 0;
}

/*
🧠 What Is Data Validation?
Data validation is the process of ensuring input data is:
    The correct type
    Within a valid range
    Not empty, negative, or malformed (depending on the context)
*/