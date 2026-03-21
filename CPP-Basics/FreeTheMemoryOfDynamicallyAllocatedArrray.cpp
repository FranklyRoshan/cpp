#include <iostream>
using namespace std;

// ======== FREE THE MEMORY OF DYNAMICALLY ALLOCATED ARRAY ======
int main() {
    // ====== ✅ 1. Use new[] to Allocate and delete[] to Deallocate ========
    cout << "Free the memory of a dynamically allocated array" << endl;

    int size;
    cout << "Enter the size of array: ";
    cin >> size;

    // Dynamic Allocation 
    int* arr = new int[size];

    // Fill Array
    for (int i = 0; i < size; i++) {
        arr[i] = i * 10;
    }

    // Display Array
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Free Memory
    delete[] arr;
    arr = nullptr; // optional, avoids dangling pointer

    return 0;

}


/*
🧼 Tips for Clean Memory Management
    ✅ Always pair new[] with delete[].
    ✅ Set pointer to nullptr after deleting — helps prevent accidental reuse.
    ❌ Never delete[] the same pointer twice — causes a double free error.
    🚫 Don’t delete[] memory you didn’t allocate with new[].
*/

/*
🆕 Modern Alternative: Use std::vector
Instead of manually managing memory, prefer using:

// #include <vector>
// std::vector<int> arr(size);

✅ Benefits:
    Automatic memory management.
    No need for delete[].
    Safer and more flexible.
*/