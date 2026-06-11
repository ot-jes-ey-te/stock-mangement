/*
Exercise 2: Modify Value Using Pointer
Write a program that:
Declares an integer a = 5
Uses a pointer to change the value of a to 20
Print the value before and after change
*/

#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int *p = &a;
    cout << "Before a: " << a << endl;
    *p = 20;
    cout << "After a: " << a << endl;
    return 0;
}