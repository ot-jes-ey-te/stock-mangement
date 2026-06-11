/*
Exercise 9: Reverse Array Using Pointer
Reverse an array using pointer
Do not create another array
*/

#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 4, 5, 2, 7};
    int *p = &arr[0];
    cout << "Reverse Array: ";
    for(int i = 4; i >= 0; i--) {
        cout << *(p + i) << " ";
    }
    return 0;
}