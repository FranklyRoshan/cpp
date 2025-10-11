#include <iostream>
using namespace std;

class Distance {
    int meters;
public: 
    Distance(int meters) {
        this->meters = meters;
        cout << "Conversion constructor called!" << endl;
    }

    void display() {
        cout << meters << " meters" << endl;
    }

};

int main() {
    Distance d1 = 10;       // Implicit conversion: int -> Distance
    d1.display();

    Distance d2(25);        // Explicit construction
    d2.display();

    return 0;

}