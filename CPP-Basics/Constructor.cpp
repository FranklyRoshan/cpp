#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    // Constructor using 'this'
    Student(string name, int age) {
        this->name = name;  // assign parameter to class member
        this->age = age;
    }

    // Getters
    string getName() {
        return name;
    }

    int getAge() {
        if(age > 0) {
            return age;
        } else {
            cout << "Invalid Age" << endl;
        }
    }
};


class Demo {
    int a;
    int b;
public:
    Demo(int x, int y) {   // Constructor
        a = x;             // assignment
        b = y;
        cout << "Constructor Body Init" << endl;
    }
    void show() { cout << a << " " << b << endl; }
};

int main() {
    // Create object with constructor
    Student s1 ("Frank", 24);
    Student s2 ("Sam", 23);

    cout << "Name: " << s1.getName() << endl;
    cout << "Age: " << s1.getAge() << endl;

    cout << "Name: " << s2.getName() << endl;
    cout << "Age: " << s2.getAge() << endl;

    Demo d1(10, 20);
    d1.show();

    return 0;

}






