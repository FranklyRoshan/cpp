#include <iostream>
using namespace std;

class B; // Forward declaration

class A {
private:
    int valueA;
public:
    A(int v) : valueA(v) {}
    friend void add (A, B); // friend function declaration
};

class B {
private: 
    int valueB;
public:
    B(int v) : valueB(v) {}
    friend void add (A, B); // friend function declaration
};

// Friend function definition
void  add (A obj1, B ojb2) {
    cout << "Sum = " << (obj1.valueA + ojb2.valueB) << endl;
}

int main() {
    A a(10);
    B b(20);
    add (a , b);    // Access private data of both classes
    return 0;
}

/*  🔹 Difference Between Member & Friend Function
        Feature	            Member Function	            Friend Function
        Access	            Directly accesses members	Needs object as argument
        Belongs to class	Yes	                        No
        Declared using	    Inside class normally	    friend keyword
        Useful for	        Normal class operations	    Operations needing access from outside  */