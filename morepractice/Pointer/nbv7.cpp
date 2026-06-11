/*
Exercise 7: Print Array Using Pointer
Create an array of 5 integers
Use a pointer to print all elements
Do NOT use arr[i], use pointer arithmetic
Example:
*(p + i)
*/

#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 4, 5, 2, 7};
    int *p = &arr[0]; // arr[0] = *p -> *p + 1 = arr[0 + 1]
    cout << "Numbers: ";
    for(int i = 0; i < 5; i++) {
        cout << *(p + i) << " ";
    }
    return 0;
}