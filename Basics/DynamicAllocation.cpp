#include <iostream>
using namespace std;

// ========== DYNAMIC ALLOCATION ===========

// Example with Functions
int* createArray(int size) {
    int* array = new int[size];

    for(int i = 0; i < size; ++i) {
        array[i] = i + 1;
    }
    return array;
}

int main()  {
    {
        // 🔹 1. Allocating a Single Variable
        cout << "Allocating a Single Variable" << endl;
        int* ptr = new int; // Allocate memory for one int
        *ptr = 10;

        cout << "Value of Pointer \"*ptr\" = " << *ptr << endl;   // Output: 10
        
        delete ptr; //✅ Free memory for single variable
        // new int allocates memory for one integer and returns a pointer to it.
    }

    {
        // 🔹 2. Allocating an Array Dynamically
        cout << "\nAllocating an Array Dynamically" << endl;
        int n;
        cout << "Enter no. of elements: ";
        cin >> n;

        int* arr = new int[n];  // Dynamically allocate an array of size n

        // Assign Value
        for(int i = 0; i < n; i++) {
            arr[i] = i * 2;
        }

        // Print Value
        for(int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;

        delete[] arr;   // Free the memory for array
        // Use delete[] when deallocating memory allocated with new[].
    }

    {
        // 🔹 3. Example with Functions Demo
        cout << "\nExample with Functions" << endl;
        int arr;
        cout << "Enter size of an Array: ";
        cin >> arr;

        int* myArr = createArray(arr);
        for (int i = 0; i < arr; ++i) {
            cout << myArr[i] << " ";
        }
        cout << endl;

        delete[] myArr;
    }

    return 0;

}

/*
Dynamic Memory Allocation with Pointers in C++
Dynamic memory allocation allows you to allocate memory at runtime 
using the new and delete operators.

This is useful when:
You don't know the size of an array at compile time.
You want to manage memory manually (e.g., for performance, data structures, etc.).
*/