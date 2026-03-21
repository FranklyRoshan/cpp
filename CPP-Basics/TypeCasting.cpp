#include <iostream>
using namespace std;

// ========== TYPE CASTING ==========
/*  In C++, type casting is used to convert a variable from one data type to another. 
    There are two main types of type casting: */

    // ========= C++ Style Casting - dynamic_cast =========
    class Base {
    public: 
        virtual void show() { cout << "Base Class\n"; }
    };

    class Derived : public Base {
    public:
        void show() override { cout << "Derived Class\n"; }
    };

int main() {

    {
        cout << "Types Casting" << endl;
        // =========== 1. Implicit Type Casting (Automatic) ============== 

        cout << "Implicit Type Casting (Automatic)" << endl;
        /*  Done by the compiler automatically.
            Happens when converting from a smaller to a larger data type (e.g., int to float). */
        int a = 10;
        float b = a; // Implicit conversion from int to float
        cout << "Implicit conversion: " << "int a = " << a << ", float b = " << b << endl;
    }

    {
        // =========== 2. Explicit Type Casting (Manual) ==========
        cout << "\nExplicit Type Casting (Manual)" << endl;
        /* Performed by the programmer using cast operators.
            There are two main ways:
                C-style casting
                C++-style casting */

        // ============ a. C-style Casting ==============
        cout << "C - style casting" << endl;
        float a = 3.14;
        int b = (int) a; // Truncates the decimal part
        cout << "Explicit conversion: " << "float a = " << a << ", int b = " << b << endl;
    }

    // ============ b. C++-style Casting ==============
    // C++ offers four specific casting operators, which are safer and more expressive than C-style casts:
    cout << "\nC++ - style casting" << endl;

    {
        // =============== static_cast<type>(expression) ==============
        // Used for most simple conversions (like int to float, or between pointers of related types).
            int a = 10;
            float b = static_cast<float>(a);
        cout << "static_cast: " << "int a = " << a << ", float b = " << b << endl;
 
    }
    
    {
        // ================ dynamic_cast<type>(expression) Demo =================
        /*  Used for safely casting pointers/references in polymorphic inheritance hierarchies.
            Requires at least one virtual function in the base class. */

        Base* a = new Derived();
        Derived* b = dynamic_cast<Derived*>(a);
        if (b != nullptr) {
            cout << "dynamic_cast succeeded: ";
            b->show();
        } else {
            cout << "dynamic_cast failed\n";
        }
        delete a;
    }

    {
        // ============ const_cast<type>(expression) =========
        // Used to add or remove const/volatile qualifiers.
            // Example snippet
            {
                const int* a = new int(5);
                int* b = const_cast<int*>(a); // Remove const
            }
        
        const int a = 100;
        const int* b = &a;
        int* c = const_cast<int*>(b);
        cout << "const_cast: " << "const int a = " << a << ", int c = " << *c << endl;
    }

    {
        // ============= reinterpret_cast<type>(expression) ===========
        /*  Used for low-level casting (bitwise reinterpretation).
            Dangerous; use with caution.*/
        int a = 65;
        char* b = reinterpret_cast<char*>(a);
        cout << "reinterpret_cast: " << "int a = " << a << ", *b = " << *b << " (as char)\n";
    }

return 0;

}

/*  ✅ Summary Table
    Cast Type	        Purpose	Safe?	                        Example          Syntax
    
    static_cast	        Basic conversions	                    ✅ Yes	        static_cast<float>(a)
    dynamic_cast	    Safe downcasting (with polymorphism)	✅ Yes	        dynamic_cast<Derived*>(basePtr)
    const_cast	        Add/remove const or volatile	        ⚠️ Be careful	 const_cast<int*>(ptr)
    reinterpret_cast	Low-level bit reinterpretation	        ❌ Risky	        reinterpret_cast<char*>(&a)
    C-style cast	    General-purpose cast (not preferred)	❌ Risky	        (int)3.14   */