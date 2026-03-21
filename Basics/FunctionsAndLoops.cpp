#include <iostream>
using namespace std;

// ========== FUNCTIONS AND LOOPS (CONTROL FLOW STATEMENTS) =======

// =========== FUNCTION INSIDE THE LOOP =========
// Function that accepts a parameter to display message count
void displayMessage(int count) {
    cout << "Hello, This is message #" << count << endl;
}

// ============ FUNCTION WITH WHILE LOOP ==========
// Function to add two numbers
int add(int a, int b) {
    return a + b;
}

// ============ FUNCTION WITH DO-WHILE LOOP ==========
// Function to check if number is positive
bool isPositive(int number) {
    return number > 0;
}


int main() {

    // =========== FUNCTION INSIDE THE LOOP DEMO =========
    cout << "Function Inside a Loop" << endl;
    int times;
    cout << "How many times do you want to print the message? ";
    cin >>  times;
     for (int i = 1; i <= times; i++) {
        displayMessage(i);
    }

    // ========== FUNCTION WITH WHILE LOOP DEMO ========== 
    cout << "\nFunction with While Loop" << endl;
    cout << "How many numbers do you want to add? ";
    int numbers;
    cin >> numbers;
    int sum = 0, num, count = 0;

    while (count < numbers) {
        cout << "Enter a number: ";
        cin >> num;
        sum = add(sum, num);  // using function inside loop
        count++;
    }

    cout << "Total sum of (" << numbers << ") numbers is: " << sum << endl;

    // ============ FUNCTION WITH DO-WHILE LOOP DEMO ==========
    cout << "\nFunction with do-while loop" << endl;
        int input;
    do {
        cout << "Enter a positive number: ";
        cin >> input;
    } while (!isPositive(input));  // function returns false if number is not positive

    cout << "Valid positive integer input: " << input << endl;

    return 0;
}

/*
📘 Function Inside a Loop
🔹 Use Case: Print a message multiple times using a function.

📘 Function with while loop
🔹 Use Case: Sum of numbers using a function

📘 do-while with function to validate input
*/
