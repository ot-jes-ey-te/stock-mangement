#include <iostream>

int main() {

    //Const in C++ means a value cannot be changed after it is set.
    /*
    const int a = 10;
    const double b = 3.14;
    const char c = 'A';
    const float f = 2.5f;
    const string s = "Hello";
    */
    const double PI = 3.14159;
    double radius = 10;
    double circumference = 2 * PI * radius;

    std::cout << circumference << "cm";

    return 0;
}