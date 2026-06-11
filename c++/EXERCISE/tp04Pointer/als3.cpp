/*
3. Write a function in C++ program to exchange two numbers. 
These two variables are passed through parameters of the 
function using pointer.
void exchange(float *a, float *b)
*/

#include <iostream>
using namespace std;

void exchange(float *a, float *b) {
    float temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    float a = 10.168;
    float b = 20.999;
    exchange(&a, &b);
    cout << "Ater exchange a = " << a << " and b = " << b;
    return 0;
}