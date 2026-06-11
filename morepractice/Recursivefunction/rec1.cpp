/*
Write a recursive function to calculate factorial of a number.
*/

#include <iostream>
using namespace std;

int factorial(int n) {
    if(n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    cout << "Factorial of 5: " << factorial(5);
    return 0;
}