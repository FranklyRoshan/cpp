#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex (int real, int imag) {
        this->real = real;
        this->imag = imag;
    }

    Complex operator + (const Complex &c) {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }

};


int main() {
    Complex c1(3, 4), c2 (1, 2);
    Complex c3 = c1 + c2; // Uses overload
    
    cout << "c1 = "; c1.display();
    cout << "c2 = "; c2.display();
    cout << "c1 + c2 = "; c3.display();

    return 0;
}

/*  Commonly Overloaded Operators

        Arithmetic → +, -, *, /, %
        Relational → ==, !=, <, >
        Assignment → =, +=, -=
        Stream → << and >> (for cout, cin)  */

// ✅ Example: Overloading << and >>
/*  #include <iostream>
    using namespace std;

    class Point {
        int x, y;
    public:
        Point(int a=0, int b=0) { x=a; y=b; }

        // Overload << for output
        friend ostream& operator << (ostream &out, const Point &p) {
            out << "(" << p.x << ", " << p.y << ")";
            return out;
        }

        // Overload >> for input
        friend istream& operator >> (istream &in, Point &p) {
            in >> p.x >> p.y;
            return in;
        }
    };

    int main() {
        Point p1;
        cout << "Enter x and y: ";
        cin >> p1;

        cout << "Point is: " << p1 << endl;
        return 0;
    }   */