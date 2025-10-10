#include <iostream>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n]; // Or use dynamic allocation for better practice
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << endl;

    {
        cout << "============ LOOP ==============" << endl;
        int max = arr[0], maxIndex = 0;;   // Initialize with first element
        for(int i = 1; i < n; i++) {
            if(arr[i] > max) {
                max = arr[i];
                maxIndex = i;
            }
        }

        cout << "The largest element of the series is: " << max << endl;
        cout << "The largest element of the series index is: " << maxIndex << endl;
    }

    {
        cout << "========== ALGORITHM ==========" << endl;
        int index = std::distance(arr, std::max_element(arr, arr + n));
        int largest = *max_element(arr, arr + n);

        cout << "The largest element of the series is: " << largest << endl;
        cout << "The largest element of the series index is: " << index << endl;
    }

    {
        cout << "=========== RECURSIVE LAMBDA =========" << endl;
        // Method 1 (Largest elenent)
        function<int(int)> findMax = [&](int len) -> int {
            if (len == 1) return arr[0];
            return max(arr[len-1], findMax(len-1));
        };

        // Method 2 (Largest element & Index)
        function<int(int)> findMaxIndex = [&](int len) -> int {
            if (len == 1) return 0;
            int prevIndex = findMaxIndex(len - 1);
            return arr[prevIndex] > arr[len-1] ? prevIndex : len-1;
        };
        int maxIndex = findMaxIndex(n);

        cout << "The largest element of the series is: " << findMax(n) << endl;
        // cout << "The largest element of the series is: " << arr[maxIndex] << endl;
        cout << "The largest element of the series index is: " << maxIndex  << endl;

    }

    return 0;
}