#include <iostream>
using namespace std;

// ======== POINTER ========

/*
    Pointer
    A pointer in C++ is a variable that stores the memory address of another variable.

    int a = 10;
    int* ptr = &a;  // 'ptr' stores the address of 'a'

    Symbol	    Meaning
        &	    "Address of" operator
        *	    "Dereference" operator

    Pointer Syntax
    int* ptr;   // Pointer to int
    double* dptr; // Pointer to double
    char* cptr; // Pointer to char
*/


// Pointer with Struct
struct Student {
    string name;
    int age;
};

int main() {
    {
        // ✅ 1. Simple Pointer Example
        /*  1. Pointers Basics
            A pointer is a variable that stores the memory address of another variable.*/
        cout << "Simple Pointer" << endl;

        int a = 5;
        int* p = &a;

        cout << "Value of a: " << a << endl;                // 5
        cout << "Address of a: " << &a << endl;             // e.g. 0x61ff08
        cout << "Value of p: " << p << endl;                // same address as &a
        cout << "Value pointed by the p: " << *p << endl;   // 5

        // &x → address of variable x
        // *ptr → value stored at that address
    
    }

    /*  2. Pointers with Data Structures
        Pointers are very important in dynamic data structures like:
            Arrays
            Linked Lists
            Stacks & Queues
            Trees
            Graphs  */

    {
        int a = 5;
        int* p = &a;

        *p = 10;    // Changing the value of 'a' using pointer
        cout << "New value of a: " << a << endl; // 10
    
        // 🔁 Pointers and Arrays
        cout << "\nPointer and Arrays" << endl;

        int arr[3] = {10, 20, 30};
        int* ptr = arr;

        cout << *ptr << endl;     // 10
        cout << *(ptr + 1) << endl; // 20

        int array[3] = {1, 2, 3};
        int* pointer = arr;

        cout << sizeof(array) << endl;  // 12 (3 ints × 4 bytes)
        cout << sizeof(p) << endl;    // 4 or 8 (pointer size, depending on system)

        /*
        In most contexts, the name of an array (e.g., arr) is implicitly converted to a pointer 
        to its first element (&arr[0]).

        arr == &arr[0];  // true

        *p == arr[0];    // true
        *(arr + 1) == arr[1]; // true

        int* p = arr;
        It works, because arr decays into a pointer to its first element.

        📌 Important Distinction
        While the array name behaves like a pointer, it's not actually a pointer variable. That means:

        sizeof(arr) != sizeof(p);

        ⚠️ When It Doesn't Decay
        There are specific cases where arr does not decay to a pointer:
        With sizeof operator
        With &arr (address of entire array, type: int (*)[3])
        With decltype(arr) — will be type int[3], not int*
        */

        // 🧱 Pointer to Pointer
        cout << "\nPointer to Pointer" << endl;
        int b = 10;
        int* pointer1 = &a;
        int** Pointer2 = &p;

        cout << **Pointer2 << endl;  // 10
    }

    
    {
        // Dynamic Array Using Pointers

        int size = 5;
        // Dynamically allocate array of integers
        int* arr = new int[size];

        // Initialize array
        for (int i = 0; i < size; i++) {
            arr[i] = i * 10;
        }

        // Print array
        for (int i = 0; i < size; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;

        // Free memory
        delete[] arr;
    }


    {
        // Pointer with Array
        int array[5] = {10, 20, 30, 40, 50};
        int* p = array; // points to first element

        cout << "First element " << *p << endl;
        cout << "Second element " << *(p + 1) << endl;
        cout << "Thrid element " << *(p + 2) << endl; 

    }

    {
        // Pointer with Struct Demo
        Student s1 = {"Frank", 23};
        Student* ptr = &s1;

        cout << "Name: " << ptr->name << endl;
        cout << "Age: " << ptr->age << endl;
        // Here we use ptr->member to access struct members.
    }

    {
        // Dynamic Memory with Pointers
        int* p = new int;   // allocate memory dynamically
        *p = 42;

        cout << "Value: " << *p << endl;

        delete p;  // free memory
        return 0;
    }

    return 0;
}

/*  Summary
    Pointer = variable that stores memory address.
    Essential for data structures because they allow dynamic memory allocation and linking elements.

        Used in:
        Arrays (sequential memory)
        Linked List (nodes linked using pointers)
        Trees (left & right child pointers)
        Graphs (adjacency lists with pointers)  */