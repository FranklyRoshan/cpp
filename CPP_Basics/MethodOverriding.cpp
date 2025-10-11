#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {      //  virtual -> enables overriding       
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    // In Java @Override
    void sound() override {  
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a1; // Base class pointer
    Dog d;
    Cat c;

    a1 = &d;
    a1->sound();    // Calls Dog's version (runtime)

    a1 = &c;
    a1->sound();    // Calls Cat's version (runtime)

    /*  Java
        Animal a1; // Base class reference
        Dog d = new Dog(); // Animal d = new Dog();
        Cat c = new Cat(); // Animal c = new Cat();

        a1 = d;
        a1.sound(); // Calls Dog's version (runtime)

        a1 = c;
        a1.sound(); // Calls Cat's version (runtime)    */

    return 0;   
}


/*  🔹  Method Overriding (Run-time Polymorphism)
        A derived class provides a new implementation of a base class function.
        Requires inheritance.
        Base function must be virtual if you want runtime binding (polymorphism).
        Decided at runtime.*/