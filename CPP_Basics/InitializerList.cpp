#include <iostream>
using namespace std;

class Demo {
    int a;
    int b;
public:
    Demo(int x, int y) : a(x), b(y) {   // Initializer list
        cout << "Initializer List Init" << endl;
    }
    void show() { cout << a << " " << b << endl; }
};

int main() {
    Demo d2(30, 40);
    d2.show();
    return 0;
}

// 👉 Const and reference members must be initialized in the initializer list because they cannot be reassigned later.

/*  🔑 Differences
    Aspect	                    Constructor Body	                Initializer List
    Execution	                Members created → then assigned	    Members directly initialized
    Efficiency	                Less efficient (extra step)	        More efficient
    Const / Reference Members	❌ Cannot be assigned in body	   ✅ Must be initialized with initializer list
    Syntax	                    a = x; b = y;	                    : a(x), b(y)    */


/*  ✅ Summary:
        Use initializer list whenever possible (especially with const, references, 
        or when calling parent constructors).
        Constructor body is fine for normal assignments, but less efficient.    */