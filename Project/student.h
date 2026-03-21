// student.h
#ifndef STUDENT_H        // Prevents double-inclusion
#define STUDENT_H

#include <string>         // Needed for std::string

class Student {
private:
    int id;
    std::string name;
    float grade;

public:
    Student(int id, const std::string& name, float grade); // Declaration
    void display() const;

    int getId() const;
    std::string getName() const;
    float getGrade() const;
};

#endif // STUDENT_H
