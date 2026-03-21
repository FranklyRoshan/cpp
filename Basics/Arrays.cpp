#include <iostream>
using namespace std;

// ====== ARRAYS =====
main() {
    cout << "Arrays\n";
    // int a;
    // int b,c,d,e,f;

    int array[3]; // dataType arrayName[size of an array]

    // arrayName[position of an array element] = element value;
    array[0] = 10;
    array[1] = 20;
    array[2] = 30;
    array[3] = 40;

    cout << "\nArray address: " << array << endl;
    cout << "array [0] = " << array[0] << ", address: " << &array[0] << endl;
    cout << "array [1] = " << array[1] << ", address: " << &array[1] << endl;
    cout << "array [2] = " << array[2] << ", address: " << &array[2] << endl;
    cout << "array [3] = " << array[3] << ", address: " << &array[3] << endl;

    return 0;
}

    /*
    FYI    
    Address (Hexadecimal value)

        Hexadecimal system digits [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, a, b ,c d, e, f]
        Decimal system digits [0, 1, 2, 3, 4, 5, 6, 7, 8, 9]

        conversion of Hexadecimal to Decimal Number
        12a = (1 * 16^2) + (2 * 1^2) + (a * 16^0) = 256 + 32 + 10 = 298  
    */