/*
1. Ask a user to input 5 numbers and store in an array. 
Sort the data from smallest to largest and display result 
on screen. Moreover, also sort the data from largest to 
smallest and display result on screen.
Input number #1: 4
Input number #2: -2
Input number #3: 0
Input number #4: 7
Input number #5: 20
Sort smallest to largest: -2 0 4 7 20
Sort largest to smallest: 20 7 4 0 -2
*/

#include <iostream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortStoL(int arr[], int size) {
    int minIndex;
    for(int i = 0; i < size; i++) {
        minIndex = i;
        for(int j = i + 1; j < size; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(&arr[minIndex], &arr[i]);
    }
}

void sortLtoS(int arr[], int size) {
    int minIndex;
    for(int i = 0; i < size; i++) {
        minIndex = i;
        for(int j = i + 1; j < size; j++) {
            if(arr[j] > arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(&arr[minIndex], &arr[i]);
    }
}

int main() {
    int arr[5];
    for(int i = 0; i < 5; i++) {
        cout << "Input number #" << i+1 << ": ";
        cin >> arr[i];
    }
    sortStoL(arr, 5);
    cout << "Sort smallest to largest: ";
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    sortLtoS(arr, 5);
    cout << "Sort largest to smallest: ";
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}