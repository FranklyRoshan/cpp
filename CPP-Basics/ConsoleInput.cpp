#include <iostream>
using namespace std;

// ====== CONSOLE INPUT/OUTPUT ======
main() {

    cout << "Console Input Example\n";
    
    cout << "\nAssign a value for variable \"a\" :";
    int a;
    cin >> a; // console input
    cout << "variable named a = " << a << endl;;

    string givenName;
    string middleName;
    string surName;
    string fullname = givenName + middleName + surName;
    cout << "\nEnter your GivenName: ";
    cin >> givenName;
    cout << "Enter your MiddleName: ";
    cin >> middleName;
    cout << "Enter your SurName: ";
    cin >> surName;

    return 0;
}