#include <iostream>
using namespace std;

/*  What is a Copy Constructor?
    A copy constructor is a special constructor used to create a new object as a copy of an existing object.    
    
    ClassName (const ClassName &obj) {
    // copy code    
    }   
    
    Takes a reference of the same class as a parameter.
    Usually declared as const to avoid modification.
    Called when you initialize an object with another object.   
    
    🔹 Types of Copy Constructor

        Default Copy Constructor (provided by compiler)
        Does shallow copy (copies values bit by bit).
        Works fine for simple classes.

        User-defined Copy Constructor
        Useful when class has pointers or dynamic memory.
        Needed to prevent issues like double free.  
        
    Shallow Copy → Just copies pointer address (both objects point to same memory).
    Deep Copy → Allocates new memory and copies the value.  */

// Shallow Copy Constructor
class Student {
private:
    string name;
    int age;
public:
    // Normal constructor
    Student(string name, int age) {
        this->name = name;
        this->age = age;
    }

    // Copy constructor
    Student(const Student &s) {
        name = s.name;
        age = s.age;
        cout << "Copy constructor called!" << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl; 
    }

};

// Deep Copy Constructor
class Demo {
private:
    int *ptr;
public: 
    Demo(int val) {
        ptr = new int(val);
    }

    // Deep Copy Constructor
    Demo(const Demo &d) {
        ptr = new int(*d.ptr);  // new memory created
    }

    void show() {
        cout << "Value: " << *ptr << endl;
    }
};
 
int main() {
    // Shallow Copy Constructor Demo
    Student s1("Function", 23); // Normal constructor
    Student s2 = s1;            // Copy constructor called (Implicit conversion)
    Student s3(s1);             // Another way to call copy constructor (Explicit construction)

    cout << "Student Object 1: "; 
    s1.display();
    cout << "Student Object 2: ";
    s2.display();
    cout << "Student Object 3: ";
    s3.display();

    // Deep Copy Constructor Demo
    Demo obj1(10);     // normal constructor
    Demo obj2 = obj1;  // copy constructor called (deep copy)

    cout << "Demo Object 1: ";
    obj1.show();

    cout << "Demo Object 2: ";
    obj2.show();
    
    return 0;
}


/*  🔹 Why do we use Copy Constructor?
    To clone an object.
    To avoid shallow copy problems (when class has pointers or dynamic memory).
    To ensure object duplication with proper resource management.

    ✅ In short:
    👉 Copy constructor is used whenever a new object is created from an existing object — 
    either by assignment during initialization, by function call (pass/return by value), or explicitly. */