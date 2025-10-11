#include <iostream>
#include <string>
using namespace std;

/*  🔒 Encapsulation:
    Encapsulation is one of the four fundamental Object-Oriented Programming (OOP) principles 
    (along with inheritance, polymorphism, and abstraction). It refers to wrapping data (variables) 
    and methods (functions) that operate on the data into a single unit — in this case, a class — and 
    restricting direct access to some of the object’s components.   */

class Person {
private:
    int age;
    string name;

public:
    // Constructor
    Person(string name, int age) {
        this -> name = name;
        this -> age = age;
    }

    // Getter for name
    string getName() {
        return name;
    }

    // Setter for name
    void setName(string name) {
            this -> name = name; 
    }

    int getAge() {
        return age;
    }

    // Setter for age with simple validation
    void setAge(int age) {
        if(age > 0) {
            this->age = age;
        } else {
            cout << "Age can't be negative." << endl;
        }
    }

};

/*  🧠 Key Points:
        name and age are private, following encapsulation.
        Access/modification is done using getters and setters.
        setAge() includes basic validation to prevent invalid data. */
    
    
class myNumber {
private:
    int number; // Private variable/field (encapsulated)

public:

    // Constructor
    myNumber(int number) {  // Constructor to initialize the object
        this->number = number;
    }

    // Getter method (accessor)
    int getNumber() {   // Public method to access private data
        return number;
    }

    // Setter method (mutator)
    void setNumber (int number) {
        this -> number = number;
    }
    
};


// MAIN METHOD
int main() {
    {
        Person p ("Frank", 24);

        // Using Getters
        cout << "Name: " << p.getName() << endl;
        cout << "Age: " << p.getAge() << endl;

        // Using Setters
        p.setName("Frankie");
        p.setAge(26);

        cout << "Updated Name: " << p.getName() << endl;
        cout << "Updated Age: " << p.getName() << endl;

        // Try setting invalid age
        p.setAge(-5); // Should show validation message
    }

    {
        
        myNumber num(42);

        // Using getter
        cout << "Initial number: " << num.getNumber() << endl;

        // Using setter
        num.setNumber(99);

        // Using getter again
        cout << "Updated number: " << num.getNumber() << endl;

    
    }
}


/*  💡 Why Use Getters and Setters?
    ✅ Encapsulation: Keeps fields private but accessible in a controlled way.
    ✅ Validation: You can add checks inside setters (e.g., don’t allow negative numbers).
    ✅ Flexibility: You can change internal implementation without affecting external code. */


/*  The data member number is private, so it cannot be accessed directly from outside the class.
    The getNumber() method is public, providing controlled access to number.
    The constructor initializes the object’s data.  */

/*  🔸 Key Differences from Java
Concept	            Java	                              C++
Class definition	public class MyNumber	             MyNumber (default: private)
Access specifier	private, public keywords	        Same in C++, but sections must be explicitly marked
Constructor	        public MyNumber(int number)	        MyNumber(int number) inside public: section
this keyword	    this.number = number;	t           his->number = number;
Packages/headers	package com...	No packages, use #include
No main method I    n class	Java app has main() inside class	C++ uses a global main() function*/ 