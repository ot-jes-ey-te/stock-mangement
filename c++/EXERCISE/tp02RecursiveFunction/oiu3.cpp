/*
Write a recursive function that finds and returns the minimum element 
in an array, where the array and its size are given as parameters.
int findMin(int a[ ], int n)
*/

//---------------------------------------------------------------------
#include <iostream>
using namespace std;

int findMin(int a[], int n) {
    if(n == 1) {
        return a[0];
    }else {
        int min1 = findMin(a+1, n-1);
        return (min1 < a[0]) ? min1 : a[0];
    }
}

int main() { 
    int size;
    cout << "Enter size: ";
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++) {
        cout << "Enter element" << i+1 << "#: ";
        cin >> arr[i];
    }
    cout << "Minimum element is: " << findMin(arr, size);
    return 0;
}
//---------------------------------------------------------------------
