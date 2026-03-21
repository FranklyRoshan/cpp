#include <iostream>
#include <memory>   // Required for smart pointer
using namespace std;

/*  🧠 What is a Smart Pointer?
    A smart pointer is an object that acts like a pointer but also manages the memory of the object it points to.
    It automatically deletes the memory when it’s no longer needed.

    All smart pointers are available in the header:
    #include <memory>*/

/*  🧩 Types of Smart Pointers
        Type	    Ownership	            Description
        unique_ptr	Single owner	        Cannot be copied; only one pointer owns the object
        shared_ptr	Shared ownership	    Reference counted; deleted when last reference is gone
        weak_ptr	Non-owning reference	Used to avoid circular reference with shared_ptr    */

class Demo {
    string name;
public:
    Demo(string n) : name(n) { cout << name << " Created\n"; }
    ~Demo() { cout << name <<" Destoryed\n"; }
    void show() {
        cout << "Hello from " << name << endl;
    }
};

int main() {

    //  Pointer (Raw Pointer)
    cout << "=============== RAW POINTER ===============" << endl;
    {
        int var =  10;      // Regular variable
        int *ptr = &var;    // Pointer storing address of var

        cout << "Value of var: " << var << endl;        // Output: 10
        cout << "Address of var: " << &var << endl;     // Output: 0x61ff08 (example)
        cout << "value of Pointer: " << *ptr << endl;   // Output: 10
        cout << "Address of Pointer: " << ptr << endl;  // Output: 0x61ff08 (example)

        // ptr holds the address of var.
        // *ptr accesses the value at that address (dereferencing).
    }

    cout << "========== UNIQUE_PTR ==========" << endl;
    {
        unique_ptr<Demo> up1 = make_unique<Demo>("Unique1");
        up1->show();

        // Transfer ownership using move()
        unique_ptr<Demo> up2 = move(up1);

        if(!up1) {
            cout << "up1 is now null after move()" << endl;
        }

        up2->show();
    }   // up2 goes out of scope → object destroyed

    cout << "\n========== SHARED_PTR ==========" << endl;
    {
        shared_ptr<Demo> sp1 = make_shared<Demo>("shared");
        cout << "sp1 use count: " << sp1.use_count() << endl;

        {
            shared_ptr<Demo> sp2 = sp1; // shared ownership
            cout << "sp1 use count (after copy): " << sp1.use_count() << endl;

            sp2->show();
        } // sp2 destroyed here

         cout << "sp1 use count (after sp2 destroyed): " << sp1.use_count() << endl;
    }   // sp1 destroyed → object deleted

    cout << "\n========== WEAK_PTR ==========" << endl;
   
    {
        shared_ptr<Demo> sp3 = make_shared<Demo>("Shared2");
        weak_ptr<Demo> wp = sp3;

        cout << "sp2 use count: " << sp3.use_count() << endl;

        if(auto temp = wp.lock()) {   // lock() converts weak_ptr to shared_ptr safely
            cout << "Accessing  obj through weak_prt\n" << endl;
            temp->show();
        }

        sp3.reset();
        cout << "After sp3 reset, object expired? " 
            << (wp.expired() ? "Yes" : "No") << endl;
    } 

    cout << "\n========== END OF DEMO ==========" << endl;

    return 0;
}


/*  💡 Key Notes
    Smart pointers automatically release memory → no delete needed.
    Always prefer make_unique / make_shared instead of new.
    weak_ptr helps prevent circular references (common in linked data structures).*/

/*  Key Differences:
    Feature	            Raw Pointer	    Smart Pointer
    Memory Management	Manual	        Automatic
    Destructor	        No	            Yes (calls delete)
    Null Check	        Not built-in	Supported
    Exception Safety	Low	            High
    Ownership	        Ambiguous	    Clear (unique or shared)*/

/*  Pointer (Raw Pointer): A variable that holds a memory address. Manual memory management required (new/delete). 
    Risk of leaks, dangling pointers, and exceptions.

    Smart Pointer: A class template (e.g., std::unique_ptr, std::shared_ptr) that wraps a raw pointer and 
    automatically manages memory. It deletes the object when going out of scope (RAII), preventing leaks.   */