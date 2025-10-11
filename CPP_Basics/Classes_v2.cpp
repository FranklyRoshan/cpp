#include <iostream>
using namespace std;
// CLASS
/*  🔹 What is a Class?
        A class is a user-defined data type in C++ that groups variables (data members) and 
        functions (methods) together.
        It’s the blueprint to create objects.

        👉 Object = Instance of a class*/

// 🔹 Syntax of a Class
/*    class ClassName {
    private:    // access specifier
        // data members (variables)

    public:     // access specifier
        // member functions (methods)
    };  */


// Access Specifiers
class Student {
private:
    string name;
    int age;

public:
    // Setter function
    void setDetails(string name, int age) {
        this->name = name;
        this->age = age;
    }

    // Display function
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

};

// Constructor & Destructor
class Car {
private:
    string brand;
    int year;

public:
    // Constructor
    Car (string brand, int year) {
        this->brand = brand;
        this->year = year;
        cout << "Car created" << endl;
    }

    // Method
    void display() {
        cout << "Car Brand: " <<  brand << " & Model Year: " << year << endl;
    }

    // Destructor
    ~Car() {
        cout << "Car Destroyed" << endl;
    }

};


int main() {
    // Access Specifiers Demo
    Student s1;                 // create object
    s1.setDetails("Frank", 23); // call method
    s1.display();               // print details

    // Constructor & Destructor Demo
    Car c1("Ferrari", 2025); // Constructor & Destructor
    c1.display();  // show details

    return 0; // destructor auto-called when program ends
}


/*  Key Points About Classes

        Access Specifiers
        private → members accessible only inside the class (default).
        public → accessible from outside the class.
        protected → accessible in derived classes (used in inheritance).

        Encapsulation
        Wrapping data (variables) and methods (functions) inside a class.

        Constructors
        Special methods with same name as class, used for initialization.

        Destructors
        Special method with ~ClassName(), called when object is destroyed.*/