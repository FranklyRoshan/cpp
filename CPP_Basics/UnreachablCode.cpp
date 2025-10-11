#include <iostream>
using namespace std;

// ====== UNREACHABLE CODE =======
int main() {
    cout << "Hello, world!" << endl;
    return 0;   // return statement
    cout << "This will never be printed." << endl;  // ❌ Unreachable code
}

/*  Statement       	Meaning
    return 0;	        Exit successfully
    return 1;	        Exit with error
    (No return)	        May result in undefined behavior (older C++)    */
