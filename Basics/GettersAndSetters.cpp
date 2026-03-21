#include <iostream>
using namespace std;

/*  🔹 What are Getters and Setters?
        Getter → A method used to access (get) the value of a private data member.
        Setter → A method used to modify (set) the value of a private data member.  */

class Student {
private:
    string name;
    int age;

public:
    // setters for name
    void setName (string name) {
        this->name = name;
    }

    // Getter for name
    string getName() {
        return name;
    }

    // Setter for age
    void setAge(int age) {
        if(age > 0) {
            this->age = age;
        } else {
            cout << "Invalid Age" << endl;
        }
    }

    // Getter for age
    int getAge() {
        return age;
    }
};

int main() {
    Student s1;
    Student s2;

    s1.setName("Frank");
    s1.setAge(24);

    s2.setName("Sam");
    s2.setAge(23);

    cout << "Name: " << s1.getName() << endl;
    cout << "Age: " << s1.getAge() << endl;
    
    cout << "Name: " << s2.getName() << endl;
    cout << "Age: " << s2.getAge() << endl;

    return 0;
}

/*  🔹 Why use them?
        Encapsulation → Protects data by keeping it private.
        Validation → You can control what values are allowed (like checking age > 0).
        Maintainability → If logic changes later, you just update setter/getter, not everywhere else.   */