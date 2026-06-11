/*
Exercise 5: Find Maximum Using Pointer
Create a function:
int findMax(int *a, int *b);
Return the bigger number
Test it in main
*/

#include <iostream>
using namespace std;

int finMax(int *a, int *b) {
    if(*a > *b) {
        return *a;
    }
    return *b;
}

int main() {
    int a = 5, b = 7;
    cout << "The Maximum number is " << finMax(&a, &b);
    return 0;
}