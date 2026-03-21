#include <iostream>

struct Point  {
    int x, y;
};

int main() {
    Point p = {10,20};
    Point* ptr = &p;

    std::cout << "Point x: " << ptr->x << ", y: " << ptr->y << std::endl;

    // Modify values via pointer
    ptr->x = 20;
    ptr->y = 40;

    std::cout << "Modified Point x: " << p.x << " y: " << p.y << std::endl;
    return 0;
}
