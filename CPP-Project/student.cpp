// student.cpp
#include "student.h"    // Includes the class declaration
#include <iostream>     // For std::cout

Student::Student(int id, const std::string& name, float grade)
    : id(id), name(name), grade(grade) {}

void Student::display() const {
    std::cout << "ID: " << id 
              << ", Name: " << name 
              << ", Grade: " << grade << std::endl;
}

int Student::getId() const {
    return id;
}

std::string Student::getName() const {
    return name;
}

float Student::getGrade() const {
    return grade;
}
