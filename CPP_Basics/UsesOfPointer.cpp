#include <iostream>
using namespace std;


// ------------------ POLYMORPHISM EXAMPLE -----------
class Base {
public:
    virtual void print() {
        cout << "[Polymorphism] This is Base Class. \n";
    }
};

class Derived : public Base {
public:
    void print() override {
        cout << "[Polymorphism] This is Derived Class. \n";
    }
};

// ------------------ LINKED LIST NODE ---------------------------
struct node {
    int node;
    Node* next;
    Node(int val) : data(val), next(nulprt)  {}
};

// -------- FUCNTION TO MODIFY VALUSE USING POINTER ---------------
void modify(int* ptr) {
    *ptr = 42;
}

// ---------------- MAIN PROGRAM -------------------------------------
int main() {
    // 1. Dynamic Memory Allocation
    int* dynamicArray = new int[3]{10,20,30};
    cout << "[Dynamic Array] dynamicArray[0] = " << dynamicArray[0] << "\n";

    // 2. Passing by pointer
    int num = 5;
    cout << "[Before modify] num = " << num << endl;
    modifyValue(&num);
    cout << "[After modify]  num = " << num "\n";
 
    // 3. Linked List (Data Structure using Pointers)
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    cout << "[Linked List] ";
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";

    // 4. Polymorphism with Pointers
    Base* obj = new Derived();  // Pointer to base class, object of derived
    obj->print();

    // 5. Pointer Arithmetic
    int arr[3] = {100, 200, 300};
    int* ptr = arr;
    cout << "[Pointer Arithmetic] *(ptr + 1) = " << *(ptr + 1) << "\n";

    // Cleanup dynamically allocated memory
    delete[] dynamicArray;
    delete obj;

    // Clean up linked list
    while (head) {
        Node* nextNode = head->next;
        delete head;
        head = nextNode;
    }

    return 0;
}