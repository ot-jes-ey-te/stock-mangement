/*
Exercise 11: Dynamic Array
Ask user for size
Create dynamic array using new
Input numbers
Print them
Delete memory
*/

#include <iostream>
using namespace std;

int main() {
    int size;
    
    // Step 1: Ask user for array size
    cout << "Enter array size: ";
    cin >> size;

    // Step 2: Allocate array dynamically on heap
    int *arr = new int[size];

    // Step 3: Input array values
    for(int i = 0; i < size; i++) {
        cout << "Enter value for element " << i << ": ";
        cin >> arr[i];   // store value in heap memory
    }

    // Step 4: Print array values
    cout << "Array elements: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Step 5: Free heap memory
    delete[] arr;
    arr = nullptr;

    return 0;
}