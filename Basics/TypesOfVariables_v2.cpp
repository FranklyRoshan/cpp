#include <iostream>
using namespace std;

// ======= Global Variable =========
int globalVar = 100;
void globalVariable() {
    cout << "Global Variable: " << globalVar << endl;
}

// ====== Local Variable Example Function =========
void localVariable() {
    int localVar = 10;  // Local variable
    cout << "Local Variable: " << localVar << endl;
}

// ====== Static Variable (Function-Level) ======
void StaticVariable() {
    static int count = 0;  // Static variable
    count++;
    cout << "Count: " << count << endl;
}

// ====== Instance Variable (Object-Level) ======
class Person {
public:
    string name;  // Instance variable
    int age;

    void show() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// ====== Class Variable (Static) ======
class Employee {
public:
    string name;
    static int count;  // Class variable

    Employee(string n) {
        name = n;
        count++;
    }
};

// ✅ Static member must be defined globally
int Employee::count = 0;

int main() {

    globalVariable();
    cout << endl;
    localVariable();
    cout << "\nStatic  Variable: " << endl;
    StaticVariable();

    // ====== Instance Variable Demo ======
    cout << "\nInstance Variable: " << endl;
    Person p1, p2;
    p1.name = "Alice";
    p1.age = 25;

    p2.name = "Bob";
    p2.age = 30;

    p1.show();
    p2.show();

    // ====== Class Variable Demo ======
    cout << "\nClass Variable: " << endl;
    Employee e1("John");
    Employee e2("Jane");

    cout << "Total Employees: " << Employee::count << endl;


    // ====== Block Scope Demo ======
    cout << "\nLocal Variable wiht Block Scope: " << endl;
    int a = 20;
    if (a == 20) {
        int result = a * 2;  // Block scope
        cout << "Value of result (Block Scope): " << result << endl;
    }
    // cout << result << endl;  // ❌ Not accessible here

    // ====== Loop Scope Demo ======
    cout << "\nLocal Variable with Loop Scope: " << endl;
    int b = 0, c = 0;
    for (int i = 0; i < 3; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> b;
        c += b;
    }
    cout << "Total sum (Local Scope): " << c << endl;

    return 0;
}

/*
Notes:
1️⃣ Local Variable
Declared inside a function or block (like if, for, etc.)
Cannot be accessed outside that scope.
⚠️ Local variables must be initialized before use!

2️⃣ Global Variable
Declared outside any function or class.
Accessible by all functions after its declaration.

🔄 Static Variable (Function-Level)
Retains value between function calls
Still has local scope but extended lifetime

3️⃣ Instance Variable (Object-level variable)
Declared in a class, but not static
Every object has its own copy
Also called member variable

4️⃣ Class Variable (Static Member Variable)
Declared as static inside a class
Shared among all objects of that class
Only one copy exists for the entire class

*/