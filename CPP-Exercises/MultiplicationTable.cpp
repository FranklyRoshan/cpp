#include <iostream>
using namespace std;

void print (int table, int from, int to) {
    for (int i = from; i <= to; i++ ) {
        cout << i << " x " << table << " = " << i*table << endl;
    }
}