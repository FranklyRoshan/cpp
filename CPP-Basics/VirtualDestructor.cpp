#include <iostream>
using namespace std;

/*  🔹 What is a Virtual Destructor?
        A virtual destructor ensures that when we delete a base class pointer pointing to a derived class object, 
        the derived class destructor is also called.

        👉 Without it, only the base class destructor is executed → which can cause resource leaks. 
        👉 Notice: Derived destructor is not called → arr never freed → memory leak.    */

class Base {
public:
    Base() { cout << "Base constructor\n"; }
    virtual ~Base() { cout << "Base destructor\n"; }   // virtual destructor
};

class Derived : public Base {
    int *arr;
public:
    Derived() {
        arr = new int[5];
        cout << "Derived constructor\n";
    }
    ~Derived() {
        delete[] arr;
        cout << "Derived destructor\n";
    }
};

int main() {
    Base* b = new Derived();
    delete b;   // Now both destructors will run
    return 0;
}

/*  🔹 Key Points

        Always make destructors virtual in base classes if they are intended to be inherited.
        Prevents resource leaks in polymorphic scenarios.
        Destructor call order → Derived → Base (reverse of constructors).
        If a class is not intended for inheritance, no need for a virtual destructor.   */