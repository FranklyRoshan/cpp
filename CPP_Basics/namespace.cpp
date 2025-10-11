#include <iostream>
using namespace std;

/*  🔹 What is a Namespace?
    A namespace in C++ is used to group related code (classes, functions, variables) under a name —
    so that name conflicts can be avoided when your program grows large or uses multiple libraries. */

/*  In Java, the equivalent of C++ namespaces is packages.
    ✅ C++: Uses namespace to group related code and avoid name conflicts.
    ✅ Java: Uses package to organize classes and prevent naming collisions.    */

int value = 10; // Global Variable

// 🔹 Basic Namespace Example
namespace A
{
    int value = 100;
    void display()
    {
        cout << "namespace A: " << value << endl;
    }
}

namespace B
{
    int value = 200;
    void display()
    {
        cout << "namespace B: " << value << endl;
    }
}

// 🔹 Nested Namespace (C++17+)
namespace Company
{
    namespace Project
    {
        void show()
        {
            std::cout << "Inside nested namespace!" << std::endl;
        }
    }
}

int main()
{

    int value = 20;                                 // Local Variable
    cout << "Local Variable: " << value << endl;    // local variable → 20
    cout << "Global Variable: " << ::value << endl; // global variable → 10

    // ✅ :: is called the scope resolution operator — it accesses global or namespaced variables.

    A::display();
    B::display();

    cout << A::display << endl;
    cout << B::display << endl;

    // cout << (void *)A::display << endl;
    // cout << (void *)B::display << endl;

    Company::Project::show();

    return 0;
}

/*  🔹 Using the using Keyword
    You can simplify access to a namespace:
    using namespace A;

    int main() {
        display();  // No need to write A::display()
        return 0;
    }

// ⚠️ But be careful — if two namespaces have the same function name, it can cause ambiguity.    */

/*  // Java
package com.example.utils;

public class MathUtils {
    public static int add(int a, int b) { return a + b; }
}   */

/*  🔹 Anonymous Namespace

    If you define a namespace without a name, it means the content is only accessible in that file —
    just like a static global variable.

    namespace {
        int secret = 42;
        void show() {
            std::cout << "This is a file-local namespace." << std::endl;
        }
    }   */

/*  🔹 Why Use Namespaces?

    ✅ Avoid name conflicts
    ✅ Organize large projects
    ✅ Make reusable libraries
    ✅ Control visibility of variables and functions

    🔹 Quick Analogy

    Think of a namespace like a folder on your computer:

    You can have A::file.txt and B::file.txt — both named “file.txt,”
    but in different folders (namespaces), so no conflict.  */