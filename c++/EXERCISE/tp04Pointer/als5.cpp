/*
5. Write a C++ program to ask a user for 7 integer numbers and 
store in an array. Then write a function that can find min and 
max values from this array. You are recommended to use pointer. 
Pass your max and min variable as reference via function 
parameter. The prototype of this function is defined by:
void findMaxMin(int number[ ], int *max, int *min)
*/

#include <iostream>
using namespace std;

void findMaxMin(int number[], int *max, int *min) {
    *max = number[0];
    *min = number[0];
    for(int i = 0; i < 7; i++) {
        if(*max < number[i]) {
            *max = number[i];
        }
        if(*min > number[i]) {
            *min = number[i];
        }
    }
}

int main() {

    int number[7];
    int max, min;

    for(int i = 0; i < 7; i++) {
        cout << "Enter number#" << i+1 << ": ";
        cin >> number[i];
    }

    findMaxMin(number, &max, &min);

    cout << "The maximum number of numbers is " << max << endl;
    cout << "The minimum number of numbers is " << min << endl;

    return 0;
}