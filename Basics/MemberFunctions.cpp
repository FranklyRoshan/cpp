#include <iostream>
using namespace std;

//  FUNCTION
//  Functions in a Class (a.k.a. Member Functions)
/*  In C++, a class can have:
    Data members (variables/attributes)
    Member functions (methods)
    These functions define the behavior of the objects created from the class.*/

/*  Types of Member Functions

        Inside class definition
        Defined directly in the class (inline by default).

        Outside class definition
        Defined using scope resolution operator ::.*/

// Member Function - Inside class definition       
class Student {
private: 
    string name;
    int age;
public:
    // Setter Function
    void setData (string name, int age) {
        this->name = name;
        this->age = age;
    }

    // Getter Function
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

};

// Member Function - Outside class definition
class Car {
private:
    string brand;
public:
    void setBrand(string brand);
    void showBrand();
};

void Car::setBrand(string brand) {
    this->brand = brand;
}   // ❌ Semicolon here is unnecessary (though allowed)

void Car::showBrand() {
    cout << "Car Brand: " << brand << endl;
} 


int main() {
    // Member Function - Inside class definition Demo
    Student s1;     // Object created
    s1.setData("Frank", 23);    // Calling function inside class
    s1.display();


    // Member Function - Outside class definition Demo
    Car c1;
    c1.setBrand("McLaren");
    c1.showBrand();

    return 0;
}