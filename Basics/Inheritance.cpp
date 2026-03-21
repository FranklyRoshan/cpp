#include <iostream>
using namespace std;

// Inheritance
/*  🔹 What is Inheritance?
    Inheritance is a mechanism in C++ where one class (child/derived class) can acquire properties and 
    behaviors of another class (parent/base class).

    👉 Benefits:
        Code reusability
        Extensibility (new features can be added easily)
        Polymorphism    
        
     Syntax
        class Base {
            // members
        };

        class Derived : access_specifier Base {
            // extra members
        };  */

// 🔹 Types of Inheritance in C++

// 1. Single Inheritance
// One class inherits from another.
class  Animal {
public:
    void eat() { cout << "Eating..." << endl; }
};

class Dog : public Animal {
public:
    void bark() { cout << "Barking..." << endl; }
};

// 2. Multilevel Inheritance
// A derived class becomes base for another.
class Animal {
public:
    void eat() { cout << "Eating..." << endl; }
};

class Dog : public Animal {
public: 
    void bark() { cout << "Barking..." << endl; }
};

class Puppy : public Dog {
public: 
    void whine() { cout <<"whining..." << endl; }
};

// 3. Multiple Inheritance
// A class inherits from multiple classes.
class A {
public:
    void showA() { cout << "Class A" << endl; }
};

class B {
public:
    void showB() { cout << "Class B" << endl; }
};

class C : public A, public B {
public: 
    void showC() { cout <<  "Class C" << endl; }
};

// 4. Hierarchical Inheritance
// Multiple classes inherit from one base class.
class Animal {
public: 
    void eat() { cout << "Eating..." << endl; }
};

class Dog : public Animal {
public: 
    void bark() {cout << "Barking..." << endl;}
};

class Cat : public Animal {
public:
    void meow() {cout << "Meowing..." << endl;}
};

// 5. Hybrid Inheritance (combination)
// A mix of two or more types.
// Leads to diamond problem (a.k.a DDD "Deadly Diamond of Dead") (solved using virtual inheritance).
class A1 {
public: 
    void show() { cout << "Class A" << endl; }
};

class B1 : virtual public A1 {};
class C1 : virtual public A1 {};
class D1 : public B1, public C1 {};


int main() {

    // 1. Single Inheritance Demo
    Dog d;
    d.eat();   // Inherited
    d.bark();  // Own method

    // 2. Multilevel Inheritance Demo
    Puppy p;
    p.eat();    p.bark();   p.whine();

    // 3. Multiple Inheritance Demo
    C obj;
    obj.showA();    obj.showB();    obj.showC();

    // 4. Hierarchical Inheritance Demo
    Dog dog;
    dog.eat();    dog.bark();
    
    Cat c;
    c.eat();    c.meow();

    // 5. Hybrid Inheritance (combination) Demo
    D1 d1;
    d1.show();   // Only one copy of A is inherited

    return 0;
}

/*  🔹 Access Specifiers in Inheritance
    When inheriting, the access specifier matters:

    Base Member	    Public Inheritance	    Protected Inheritance	    Private Inheritance
    Public	        Public	                Protected	                Private
    Protected	    Protected	            Protected	                Private
    Private	        ❌ Not inherited	       ❌ Not inherited	         ❌ Not inherited

✅ In short:

    Single → one parent → one child.
    Multilevel → parent → child → grandchild.
    Multiple → child inherits from many parents.
    Hierarchical → one parent → many children.
    Hybrid → mix (diamond problem possible).    */