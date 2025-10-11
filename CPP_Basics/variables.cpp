#include <iostream>
using namespace std;

// ======== VARIABLES ============
main() {
    {
        // Variable
        // int A;

        // Initialization
        // A = 4;

        int A = 4;

        cout << A << endl;
        // address
        //  & (ampersand)
        //  &name_of_variable;
        cout << &A << endl;

        A = 10;
        cout << A << endl;
        cout << &A << endl;
    }

    {
        // 1. Integer type (using 'int')
        int num = 1;
        std::cout << "int num = " << num << std::endl;

        // 2. String type (using 'std::string')
        std::string topicName = "Variable";
        std::cout << "The topic is : " << topicName << std::endl;

        // 3. Floating-point type ('double')
        double completionRate = 0.55;
        std::cout << "My Progess is: " << (completionRate * 10) << "%" << std::endl;


    }


    return 0;
}

    /*
        1. Variablee can't have the same name.
        2. Variable can't start from the number
        3. we can't use spaces
        4. Variables can't be constructed of special characteers, keywords
        5. Variablee should be nouns

        Variables
        INITIALIZATION
        address
        allocate
        Hungarian notation
    */