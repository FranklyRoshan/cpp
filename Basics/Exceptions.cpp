#include <iostream>
#include <exception>
using namespace std;

/*  🔹 What is an Exception?
    An exception is an event that occurs during program execution which disrupts the normal flow.
    C++ provides a mechanism to detect and handle runtime errors so the program doesn’t crash.  */

/*  🔹 Using Custom Exception Classes
    You can define your own exception classes using std::exception as a base class. */

class MyException : public exception
{
public:
    const char *what() const noexcept override
    {
        return "Custom Exception occurred!";
    }
};

int main()
{

    // 🔹 Basic Syntax
    // C++ uses try, throw, and catch blocks.
    try
    {
        int a, b;
        cout << "Enter value of a: ";
        cin >> a;
        cout << "Enter value of b: ";
        cin >> b;

        if (b == 0)
        {
            throw "Division by Zero error!"; // throw an exception
        }
        cout << a / b << endl;
    }

    catch (const char *msg)
    {
        // cout << "Exception: " << msg << endl;
        cerr << "Exception: " << msg << endl;
    }

    // 🔹 Example with Multiple catch Blocks

    try
    {
        int x;
        cout << "Enter a number: ";
        cin >> x;

        if (x == 0)
        {
            throw 0;
        }
        else if (x == 1)
        {
            throw 1.5;
        }
        else
        {
            throw "Invalid Input";
        }
    }

    catch (int e)
    {
        cout << "Caught an integer exception: " << e << endl;
    }

    catch (double e)
    {
        cout << "Caught a double exception: " << e << endl;
    }

    catch (const char *e)
    {
        cout << "Caught a string exception: " << e << endl;
    }

    try
    {
        throw MyException();
    }
    catch (const exception &e)
    {
        cout << e.what() << endl;
    }

    return 0;
}

/*  🔹 How It Works

    try block — Code that might cause an exception.
    throw statement — Throws (raises) an exception.
    catch block — Catches the exception and handles it.*/

/*  🔹 try, catch, throw Recap

    Keyword	Purpose
    try	Defines the block of code to test for errors.
    throw	Raises an exception when an error occurs.
    catch	Defines how to handle that exception.   */

/*  🔹 catch(...) — Catch-All Handler

    try {
        throw 5.5;
    }
    catch (...) {
        cout << "Caught an unknown exception!" << endl;
    }   */

/*  ✅ Key Tip:
    C++ exceptions are runtime only — they handle unexpected behavior gracefully
    without abruptly terminating the program.   */