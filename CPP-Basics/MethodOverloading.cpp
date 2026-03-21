#include <iostream>
using namespace std;

class Math {
public:
    int add(int a, int b) {
        return(a + b);
    }

    double add(double a, double b) {
        return(a + b);
    }

    int add(int a, int b, int c) {

        return(a + b + c);
    }
};

int main() {
    //  object instantiation or declaring an object.
    Math obj; // In Java object instantiation   Math obj = new Math();

    cout << "Sum (int): " << obj.add(2,3) << endl;
    cout << "Sum (double): " << obj.add(2.5, 3.7) << endl;
    cout << "Sum (3 int): " << obj.add(2,3,5) << endl;

    return 0;
}

/*  🔹 Method Overloading (Compile-time Polymorphism)
        Same function name but different parameters (different type, number, or order).
        Decided at compile time.*/