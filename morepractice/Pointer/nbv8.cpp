/*
Exercise 8: Find Sum of Array Using Pointer
Create function:
int sumArray(int *arr, int size);
Use pointer to calculate total sum
Return result
*/

#include <iostream>
using namespace std;

int sumArray(int *arr, int size);

int main() {
    int arr[5] = {1, 4, 5, 2, 7};
    cout << "Sum of array is " << sumArray(arr, 5);
    return 0;
}

int sumArray(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}