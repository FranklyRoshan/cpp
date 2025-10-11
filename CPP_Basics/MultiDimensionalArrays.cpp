#include <iostream>
using namespace std;

// ====== MULTI-DIMENSIONAL ARRAY ======
main() {
    cout << "Multi-Dimensional Array\n";
    int multiArray[3][4];

    multiArray[0][0] = 1;
    multiArray[0][1] = 2;
    multiArray[0][2] = 3;
    multiArray[0][3] = 4;
    multiArray[0][4] = 5;
    multiArray[1][0] = 6;
    multiArray[1][1] = 7;
    multiArray[1][2] = 8;
    multiArray[1][3] = 9;
    multiArray[1][4] = 10;
    multiArray[2][0] = 11;
    multiArray[2][1] = 12;
    multiArray[2][2] = 13;
    multiArray[2][3] = 14;
    multiArray[2][4] = 15;
    multiArray[3][0] = 16;
    multiArray[3][1] = 17;
    multiArray[3][2] = 18;
    multiArray[3][3] = 19;
    multiArray[3][4] = 20;

    cout << "\nMultiArray Address: " << &multiArray[0] << endl;
    cout << "Element: " << multiArray[0][0] << ", Element address: " << &multiArray[0][0] << endl;
    cout << "Element: " << multiArray[1][2] << ", Element addreass: " << &multiArray[1][2] << endl;

    return 0;
}