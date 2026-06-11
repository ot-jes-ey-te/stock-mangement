/*
Exercise 3: Pointer and Double
Declare a double variable
Create a pointer to it
Increase the value by 5 using the pointer
Print result
*/

#include <iostream> 
using namespace std;

int main() {
    double a = 1.5;
    double *p = &a;
    *p += 5;
    cout << "Result a = " << a;
    return 0;
}