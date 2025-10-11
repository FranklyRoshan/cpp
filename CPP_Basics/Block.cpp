#include <iostream>
using namespace std;

// =============== BLOCK ====================
/*  In C++, the {} symbols are called a block or a compound statement.
    🔹 What is a {} Block?
    A block is a group of zero or more statements enclosed in curly braces {}. 
    It defines a scope — a region of the code where variables can be declared and used. 
   
    📌 In Simple Terms:
    Symbol	                Meaning	                    Also Called
    {}	                    Code block	                Compound statement / Scope block    */

int main() {

    {
        int x = 5;  // x is only valid inside this block
        cout << "int x = " << x;
    }
    // x is no longer accessible here — it's out of scope

    {
        float x = 3.14;
        cout << "float x = " << x;
    }

    {
        char x = 'x';
        cout << "char x = " << x;
    }

}

/*  Here, { ... } is a block, and x only exists within it. 
    This is exactly how we reused variables like a, b, etc., 
    in your earlier example — by wrapping each example in its own block.
        🔹 Blocks Are Used In:
            if, else, while, for, switch, etc.
            Functions and classes
            Standalone scopes (like in your casting example)   
    
        ✅ Key Points:
            Each {} block defines a new scope, allowing reuse of variable names.
            Variables a, b, c, etc., are reused safely because they exist in isolated scopes.
            This makes your code tidy if you're demonstrating the same concept with reused variable names. */