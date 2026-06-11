/*
Exercise 1: Simple Pointer
Write a program that:
Declares an integer variable x = 10
Declares a pointer p that stores the address of x
Print:
value of x
address of x
value stored in p
value pointed by p
*/

#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int *p = &x;

    cout << "Value of x: " << x << endl; // x stores value
    cout << "Address of x: " << &x << endl; // &x is address
    cout << "Value stored in p(address of x): " << p << endl; // p is address
    cout << "Value pointed by p(*p): " << *p << endl; // *p stores value
    return 0;
}