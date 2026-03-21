#include <iostream>
using namespace std;

/*  🔹 What is a Class Template?
        A class template allows you to create a generic class that can work with any data type 
        (int, float, string, etc.) without rewriting the same code for each type.

        👉 Think of it like a blueprint where the type is a parameter.  */

// 🔹 Syntax of Class Template
template <typename T>
class Demo {
    T num;
public:
    Demo(T num) {
        this->num = num;
    }

    void display() {
        cout << "Value: " << num << endl;
    }

};

// 🔹 Class Template with Multiple Parameters
template <typename T1, typename T2>
class Pair {
    T1 first;
    T2 second;
public:
    // Intialization
    Pair(T1 f, T2 s) : first(f), second(s) {}
    void show() {
        cout << "First: " << first << ", Second: " << second << endl;
    }
};


int main() {

    // 🔹 Syntax of Class Template Demo
    Demo <int> obj1(10); 
    Demo <double> obj2(3.14); 
    Demo <string> obj3("Frank");

    obj1.display();
    obj2.display();
    obj3.display();

    // 🔹 Class Template with Multiple Parameters Demo
    Pair<int, string> p1(1, "Apple");
    Pair<double, char> p2(3.14, 'A');

    p1.show();
    p2.show();

    return 0;
}


/*  Key Differences:
    Feature	        Constructor	                    Initializer List
    Purpose	        Initializes the object	        Initializes member variables within the constructor
    Syntax	        ClassName()	                    : member(value)
    Usage	        Required to create objects	    Optional, but preferred for efficiency
    Required for	Object creation	                const members, references, and base class initialization   
    
    class Example {
    int x;
    const int y;

    public:
        Example(int a, int b) : x(a), y(b) {} // Initializer list required for const 'y'
    };   

    ✅ Summary:
        Use initializer list whenever possible (especially with const, references, 
        or when calling parent constructors).
        Constructor body is fine for normal assignments, but less efficient. */