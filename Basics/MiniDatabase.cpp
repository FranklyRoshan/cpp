#include <iostream>
#include <fstream>
#include <string>
using namespace std;


// Step 1: Student class
class Student {
    int rollNo;
    char name[30];
    float marks;
public:
    void input() {
        cout << "\nEnter Roll No: ";
        cin >> rollNo;
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(name, 30);
        cout << "Enter mark: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    int getRollNo() const { 
        return rollNo;
    }

    // Step 2: Add record
    void addStudent() {
        ofstream fout("students.dat", ios::binary | ios::app);
        Student s;
        s.input();
        fout.write((char*)&s, sizeof(s));
        fout.close();
        cout << "\n Record added successfully" << endl;
    }

    // Step 3: Display all records
    void displayAll() {
        ifstream fin("students.dat", ios::binary);
        Student s;
        cout << "\n-------- All Student Records -----\n";
        while (fin.read((char*)&s, sizeof(s))) {
            s.display();
            cout << "-----------------------------------";
        }
        fin.close();
    }

    // Step 4: Search record
    void searchStudent(int roll) {
        ifstream fin("students.dat", ios::binary);
        Student s;
        bool found = false;
        fin.clear(); // Reset stream state
        while (fin.read((char*)&s, sizeof(s))) {
            if (s.getRollNo() == roll) {
                cout << "\nRecord Found: ";
                s.display();
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "\nNo Record found for Roll No: " << roll << endl;
        }
        fin.close();
    }
};

int main() {
    Student s;
    int choice;
    do {
        cout << "\n====== Mini Student Database ======";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student by Roll No";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: s.addStudent(); break;
            case 2: s.displayAll(); break;
            case 3: {
                int roll;
                cout << "\nEnter Roll No to Search: ";
                cin >> roll;
                s.searchStudent(roll);
                break;
            }
            case 4: cout << "\nExiting..." << endl; break;
            default: cout << "\nInvalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}