/*  C++ Solution (Simple Assignment and Division Assignment)
    Task: Declare double pi = 3.14159. Truncate it to the integer part (3.0) 
    using simple assignment, then divide it by 2.0 using /=.    */

#include <iostream>
int main() {
    double  PI = 3.14159;
    std::cout << "Initial PI value: " << PI << std::endl;

    // Truncate it to the integer part (explicit casting)
    PI = (int)PI;
    PI /= 2;
    std::cout << "Final PI value: " << PI << std::endl;
    
    return 0;
}
