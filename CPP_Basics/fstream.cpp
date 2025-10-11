#include <iostream>
#include <fstream>
#include <string>
using namespace std;


// 🔹 Writing and Reading Objects (Binary Files)
class Person {
    char name[20];
    int age;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
    void showData() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {

    //  🔹 Opening and Closing Files

    //  1️⃣ Writing to a File — ofstream 
    ofstream fout("example.txt"); // Open file for writing

    if(!fout) {
        cout << "File Not Created" << endl;
        return 1;
    }   

    fout << "Hello, World!" << endl;
    fout << "Welcome to File Handling in C++" << endl;
    
    fout.close();   // close file
    cout << "Data Written Successfully" << endl;
    //  ✅ Creates a file example.txt and writes text into it.


    // 2️⃣ Reading from a File — ifstream
    ifstream fin("example.txt");

    if(!fin) {
        cout << "File Not Created" << endl;
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        cout << line << endl; // print file content line by line
    }

    fin.close();
    // ✅ Reads and displays the file content.

    // 3️⃣ Reading + Writing — fstream
    fstream file("data.txt", ios::in | ios::out | ios::app); // open file for reading/writing/appending

    if(!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    file.seekg(0);  // move to beginning for reading
    string line1;
    while (getline(file, line1)) {
        cout << line1 << endl;
    }
    file.close();

    // 🔹 Checking File Status
    // You can check file stream states:
    if (!fin.is_open())
    cout << "File failed to open!" << endl;

    // Or check for end of file:
    // while (!fin.eof()) { ... }

    // 🔹 Writing and Reading Objects (Binary Files) Demo
    Person p;
    p.getData();

    ofstream fout1("person.dat", ios::binary);
    fout1.write((char*)&p, sizeof(p));
    fout1.close();

    Person p2;
    ifstream fin1("person.dat", ios::binary);
    if (fin1.read((char*)&p2, sizeof(p2))) {
        p2.showData();
    } else {
        cout << "Error reading file!" << endl;
    }
    
    fin1.close();

    return 0;
}

/*  🔹 What is the <fstream> Library?
    <fstream> is the file stream library in C++ used to perform operations on files — reading, writing, and appending.

    It provides three main classes:

    Class	    Purpose	                                    Header
    ofstream	Output file stream (for writing to files)	<fstream>
    ifstream	Input file stream (for reading from files)	<fstream>
    fstream	    File stream (for both reading and writing)	<fstream>   */

/*  🔹 Common File Open Modes
        Mode	    Description
        ios::in	    Open for reading
        ios::out	Open for writing
        ios::app	Append at end
        ios::ate	Move to end immediately after open
        ios::trunc	Delete existing content
        ios::binary	Open in binary mode*/