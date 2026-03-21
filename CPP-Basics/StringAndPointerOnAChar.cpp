#include <iostream>
#include <string>
using namespace std;

int main() {
    // ====== 🔤 1. std::string — C++ String Class ======
    cout << "1. std::string — C++ String Class" << endl;   
    /*
    Defined in the Standard Template Library (STL).
    Represents a dynamic string that manages memory and provides built-in operations.
    */

    string str = "Hello World!";
    cout << str << endl;
    cout << str.length() << endl;
    cout << str[0] << endl;

    /*
    🔧 Features of std::string:
        Auto memory management.
        Easy to concatenate (+ operator).
        Comes with methods like .length(), .substr(), .find(), etc.
        Safer and more convenient than raw C-style strings.
    */

    // ===== 🔡 2. char* — Pointer to Char (C-style String) =======
    cout << "\n2. char* Pointer to Char (C-style String)" << endl;
    /*
    Just a pointer to a character (typically, the first character of a null-terminated array).
    Used in C and early C++.
    Requires manual memory management and more care.
    */

    const char* msg = "Hello, C-Style";
    cout << msg << endl;
    cout << msg[0] << endl;
    // The string literal "Hello, C-style!" is stored in read-only memory, so we use const char*.

    /*
    📌 Differences Summary
        Feature	                std::string	char*           (C-style string)
        Type	                Class (std::string)	        Pointer to char
        Memory Management	    Automatic	                Manual
        Modifiable?	            Yes	                        Often no (if pointing to a literal)
        Safe and Convenient?	Yes	                        No — more prone to bugs
        Functions Available	    .length(), .find(), etc.	C-string functions: strlen, strcpy, etc.
        Null-Terminated?	    No (internally managed)	    Yes — ends with \0
    */

    // ========= 🔁 Interoperability Example ==========
    cout << "\nInteroperability Example" << endl;
    string str2 = "Hello";
    const char* cstr = str2.c_str();  // Convert to C-style string

    cout << cstr << endl;  // Works with C-style APIs

    /*
    ❗ When to Use What?
    ✅ Use std::string for modern C++ development — safer and easier.
    🔧 Use char* when:
            Interfacing with legacy C libraries.
            You need low-level memory control.
    */

   return 0;
}