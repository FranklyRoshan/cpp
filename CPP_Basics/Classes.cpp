// ------------------------- CLASSES IN C++ --------------------------------
/*  C++ classes are the foundation of object-oriented programming (OOP) in C++. 
    A class defines a blueprint for objects — a way to bundle data (attributes) 
    and functions (methods) that operate on the data.   */

// Basic Syntax of a Class in C++

#include <iostream>
using namespace std;

class car {
public:
    // Attributes (member variables)
    string brand;
    int year;

    // Constructor
    car (string b, int y) {
        brand = b;
        year = y;
    }

    // Method (member of the function)
    void displayInfo() {
        cout << "Brand: " << brand << ", Year: " << year << endl;
    }
};

// Constructor & Destructor
class Box {
public:
    Box() {
        cout << "Contructor Called!" << endl;
    }

    ~Box() {
        cout << "Destructor Called!" << endl;
    }
};

// Access Modifier
class Person {
private:
    string name;  // Private: cannot access from outside

public:
    void setName(string n) {
        name = n;
    }

    string getName() {
        return name;
    }
};

// Main method
int main() {
    
    // Creating an object of class Car
    car myCar ("Toyota", 2020);

    // Accessing method
    myCar.displayInfo();

    return 0;
}

/*  🔹 Key Concepts

        Concept	            Description
        Class	            Blueprint for creating objects.
        Object	            Instance of a class.
        Constructor	        Special method called when an object is created.
        Destructor	        Special method called when an object is destroyed.
        Access Specifiers	public, private, protected - control access to members.
        Encapsulation	    Keeping data and methods bundled together in a class.
        Inheritance	        Deriving new classes from existing ones.
        Polymorphism	    Same interface, different implementations (e.g., method overriding).    */