/*
6. Write a C++ program to ask a user for 7 float numbers and 
store in an array. Create a pointer variable and let it 
reference to the array.
a. Display all numbers stored in array by using another pointer 
variable. Let’s loop through array.
b. Compute the summation and multiplication of all numbers in 
this array using pointer operation.
REMARK: You are not allowed to access element in array using the 
bracket []. You are required to use pointer operation.
*/

#include <iostream>
using namespace std;

int main() {

    float numbers[7];

    for(int i = 0; i < 7; i++) {
        cout << "Enter number#" << i+1 << ": ";
        cin >> numbers[i];
    }

    float *ptr;
    ptr = &numbers[0]; // Pointer references the array (ptr = numbers[0])

    //a. Display all numbers stored in array by using another pointer variable. Let’s loop through array.
    cout << "All Numbers: ";
    for(int i = 0; i < 7; i++) {
        cout << *(ptr + i) << " "; // *(ptr + i) same as numbers[i] 
    }

    //b. Compute the summation and multiplication of all numbers in this array using pointer operation.
    float sum = 0;
    float mul = 1.0;
    for(int i = 0; i < 7; i++) {
        sum += *(ptr + i);
        mul *= *(ptr + i);
    }
    cout << "The summation of all numbers: " << sum << endl;
    cout << "The multiplication of all numbers: " << mul << endl;
    return 0;
}