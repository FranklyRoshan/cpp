#ifndef UTILS_H
#define UTILS_H

#include <iostream>  // for std::cin, std::cout
#include <string>    // for std::string
#include <limits>    // for std::numeric_limits

// Utility functions
inline void clearInputBuffer() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

inline int getInt(const std::string& prompt) {
    int value;
    std::cout << prompt;
    while (!(std::cin >> value)) {
        std::cout << "Invalid input. Try again: ";
        std::cin.clear();
        clearInputBuffer();
    }
    clearInputBuffer();
    return value;
}

inline float getFloat(const std::string& prompt) {
    float value;
    std::cout << prompt;
    while (!(std::cin >> value)) {
        std::cout << "Invalid input. Try again: ";
        std::cin.clear();
        clearInputBuffer();
    }
    clearInputBuffer();
    return value;
}

inline std::string getLine(const std::string& prompt) {
    std::string line;
    std::cout << prompt;
    std::getline(std::cin, line);
    return line;
}

#endif // UTILS_H