// main.cpp
#include <iostream>
#include <vector>
#include "student.h"    // Brings in the Student class
#include "utils.h"      // Brings in getInt(), getLine(), getFloat()

int main() {
    std::vector<Student> students;
    bool running = true;

    while (running) {
        std::cout << "\n--- Student Management System ---\n";
        std::cout << "1. Add Student\n";
        std::cout << "2. Display Students\n";
        std::cout << "3. Exit\n";

        int choice = getInt("Enter choice: ");

        switch (choice) {
            case 1: {
                int id = getInt("Enter student ID: ");
                std::string name = getLine("Enter student name: ");
                float grade = getFloat("Enter student grade: ");
                students.emplace_back(id, name, grade);
                break;
            }
            case 2: {
                std::cout << "\n-- Student List --\n";
                for (const auto& student : students) {
                    student.display();
                }
                break;
            }
            case 3:
                running = false;
                break;
            default:
                std::cout << "Invalid choice. Try again.\n";
        }
    }

    std::cout << "Exiting program.\n";
    return 0;
}
