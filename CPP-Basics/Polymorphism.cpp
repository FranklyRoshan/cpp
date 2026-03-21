#include <iostream>
using namespace std;

/*  🔹 What is Polymorphism?
    Polymorphism means “many forms”.
    In C++, it allows the same function or operator to behave differently depending on the context.

    👉 Two types:
    Compile-time polymorphism (early binding / static binding)
    Runtime polymorphism (late binding / dynamic binding)   */

/*  1️⃣ Compile-time Polymorphism
    Achieved by function overloading or operator overloading.   */
// Example: Function Overloading
class Math {
public:
    int sum (int a, int b) {
        return (a + b);
    }

    double sum (double a, double b) {
        return (a + b);
    }
};


// Example: Operator Overloading
class Complex {
    int r, i;
public:
    Complex(int real=0, int imag=0) { r=real; i=imag; }

    Complex operator + (const Complex &c) {
        return Complex(r + c.r, i + c.i);
    }

    void display() {
        cout << r << " + " << i << "i" << endl;
    }
};


/*  2️⃣ Runtime Polymorphism
    Achieved using virtual functions and inheritance.
    Here, the function call is resolved at runtime.

    Example: Virtual Function   */
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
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

// 👉 Without virtual, both would call Animal’s sound() (early binding).
// 👉 With virtual, it calls the actual object’s method (late binding).

int main() {

    // 1️⃣ Compile-time Polymorphism Demo
    // Example: Function Overloading Demo
    Math m;
    cout << m.sum(2, 5) << endl;    // calls int version
    cout << m.sum(2.3, 5.8) << endl;    // calls double version

    // 1️⃣ Compile-time Polymorphism Demo
    // Example: Operator Overloading Demo
    Complex c1(2, 3), c2(1, 4);
    Complex c3 = c1 + c2;   // uses overloaded +
    c3.display();
    
    // 2️⃣ Runtime Polymorphism
    // Example: Virtual Function
    Animal *a1;
    Dog d;
    Cat c;

    a1 = &d;
    a1->sound();   // Dog barks (runtime binding)

    a1 = &c;
    a1->sound();   // Cat meows (runtime binding)

    return 0;
}

/*  🔹 Quick Recap
        Type	        How it’s Achieved	                            Binding
        Compile-time	Function overloading, Operator overloading	    Early (static)
        Runtime	Virtual functions, Function overriding	                Late (dynamic)

        ✅ In simple words:
        Compile-time polymorphism → decision at compile time (overloading, operators).
        Runtime polymorphism → decision at runtime (virtual functions, overriding).*/