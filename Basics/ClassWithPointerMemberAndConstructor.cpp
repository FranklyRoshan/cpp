#include <iostream>
#include <string>

class Student {
private:
    int id;
    std::string* name;  // pointer member

public:
    Student(int id, const std::string& nameVal) : id(id) {
        name = new std::string(nameVal);
    }

    void display() const {
        std::cout << "ID: " << id << ", Name: " << *name << std::endl;
    }

    ~Student() {
        delete name;  // free allocated memory
    }
};

int main() {
    Student s1(101, "Alice");
    s1.display();

    return 0;
}
