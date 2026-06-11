/*
Exercise 4: Swap Two Numbers (Important ⭐)
Create a function:
void swap(int *a, int *b); a store b and b store a
Swap two numbers using pointer
Call function in main
Print before and after swap
*/

#include <iostream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a = 5, b = 7;
    cout << "Before swap: " << a << " and " << b << endl;
    swap(&a, &b); // function swap number
    cout << "After swap: " << a << " and " << b << endl;
    return 0;
}