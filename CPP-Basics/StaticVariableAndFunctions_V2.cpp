#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    static string schoolName; // Static Variable

public:
    // Constructor
    Student(string name) {
        this -> name = name;
    }

    // Method to display student details
    void display() {
        cout << name << " studies at " << schoolName << endl;
    }

    // Static method to set school name
    static void setSchoolName(string newName) {
        schoolName = newName;
    }

};

// Definition of static variable outside the class
string Student::schoolName = "GreenWood High";

int main() {
    Student s1("Frank");
    Student s2("Jane");

    s1.display();
    s2.display();

    // Change static variable using class name
    Student::setSchoolName("Sunrise high");

    s1.display(); // school name will change for both
    s2.display();

    return 0;
}