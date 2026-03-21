/* static variables and functions

    🔹 What Does static Mean in a Class
        In a C++ class, static means that the member belongs to the class itself, not to any particular object. 
        You can access static members without creating an object of the class.

    🔸 Static Variables
        Belongs to the class, not to objects.
        Shared across all objects of the class.
        Only one copy exists for all objects.
        Lifetime = program lifetime.
        Must be defined outside the class as well (unless it's inline in C++17+).   */

#include <iostream>
using namespace std;

// ------- STATIC VARIABLE ---------
class Counter {
public:
    static int count;  // Declaration of static variable

    Counter() {
        count++;
    }

    void showCount() {
        cout << "Count is: " << count << endl;
    }
};


// -------- STATIC FUNCTION ---------
/*  🔸 Static Functions
        Can be called using the class name (no object needed).
        Can only access static members (variables or other static functions).
        Cannot access this pointer because they are not tied to an instance.    */

class MathUtils {
public:
    static int square(int x) {
        return x * x;
    }
};


// STATIC VARIABLE
class Student {
public:
    string name;
    static int count;

    Student (string name) {
        this->name = name;
        count++; // increment whenever object is created
    }

    void display() {
        cout << "Name: " << name << ", Student.no: " << count << endl;
    }

    // static function
    static void showCount() {
        cout << "Total Students: " << count << endl;
    }

};

// definition of static variable
int Student::count = 0;

// Definition of static variable & Function (outside the class)
int Counter::count = 0;

int main() {

    {
        Counter a;
        Counter b;
        Counter c;

        c.showCount();  // Output: Count is: 3

        cout << "Square of 5: " << MathUtils::square(5) << endl;  // Output: 25
    }

    {
        Student s1("Frank");
        Student s2("John");
        Student s3("Jane");

        s1.display();
        s2.display();
        s3.display();

        Student::showCount();   // calling without object

        cout << "Total Students: " << Student::count << endl;
    }

    return 0;
}

/*
🔹 Summary Table
    Feature	                    Static Variable	                        Static Function
    Scope	                    Class-wide (shared across objects)	    Class-wide
    Accessed by	                Class name or object	                Class name
    Needs object?	            ❌ No	                              ❌ No
    Access to this?	            N/A	                                    ❌ No
    Access to instance members?	✅ Yes, via object (not recommended)	  ❌ No (only static stuff)
    Lifetime	                Entire program	                        Entire program  */