#include <iostream>
#include <string>
#include <algorithm>  // for transform
using namespace std;

// ======= ENUMERATION (enum) ========
enum Day {
    SUNDAY,     // 0
    MONDAY,     // 1
    TUESDAY,    // 2
    WEDNESDAY,  // 3
    THURSDAY,   // 4
    FRIDAY,     // 5
    SATURDAY    // 6
};

// ===== Function to convert string to enum =====
/*
// Ladder If Statement
Day stringToDay(string dayStr) {
    if (dayStr == "SUNDAY") return SUNDAY;
    if (dayStr == "MONDAY") return MONDAY;
    if (dayStr == "TUESDAY") return TUESDAY;
    if (dayStr == "WEDNESDAY") return WEDNESDAY;
    if (dayStr == "THURSDAY") return THURSDAY;
    if (dayStr == "FRIDAY") return FRIDAY;
    if (dayStr == "SATURDAY") return SATURDAY;

    return SUNDAY; // default if invalid
}
    */

bool isValidDay(string dayStr, Day& dayOut) {
    if (dayStr == "SUNDAY") dayOut = SUNDAY;
    else if (dayStr == "MONDAY") dayOut = MONDAY;
    else if (dayStr == "TUESDAY") dayOut = TUESDAY;
    else if (dayStr == "WEDNESDAY") dayOut = WEDNESDAY;
    else if (dayStr == "THURSDAY") dayOut = THURSDAY;
    else if (dayStr == "FRIDAY") dayOut = FRIDAY;
    else if (dayStr == "SATURDAY") dayOut = SATURDAY;
    else return false;

    return true;
}

// ===== Function to convert enum to string =====
string dayToString(Day day) {
    switch(day) {
        case SUNDAY: return "SUNDAY";
        case MONDAY: return "MONDAY";
        case TUESDAY: return "TUESDAY";
        case WEDNESDAY: return "WEDNESDAY";
        case THURSDAY: return "THURSDAY";
        case FRIDAY: return "FRIDAY";
        case SATURDAY: return "SATURDAY";
        default: return "UNKNOWN";
    }
}

int main() {
    // ======= ENUMERATION (enum) DEMO ========
    string userInput;
    Day today;
    bool valid = false;

    // Data validation loop
    while (!valid) {
        cout << "Enter today's day: ";
        cin >> userInput;

        // Convert to UPPERCASE for case-insensitive input
        transform(userInput.begin(), userInput.end(), userInput.begin(), ::toupper);

        valid = isValidDay(userInput, today);

        if(!valid) {
            cout << "Invalid day entered. Please try again.\n";
        }
    }

    // today = stringToDay(userInput);

    cout << "\nIt's " << dayToString(today) << "!" << endl;
    cout << "Numeric value of today is: " << today << endl;

    return 0;
}

/*
✅ What is enum?
An enum (short for enumeration) is a user-defined data type 
that consists of named integer constants.
It helps make your code more readable and meaningful, 
especially when working with fixed sets of related values.
*/