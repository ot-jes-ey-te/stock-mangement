/*
6.
Write a C++ program to find the summation of numbers from 1 to 
n except number 10 and 30, where n is a number input by a user 
and n should be greater than 50.
*/

#include <iostream>
using namespace std;

int main() {
    int num;    
    int sum = 0;
    cout << "Enter a number that should be greater than 50: ";
    cin >> num;
    for(int i = 1; i <= num; i++) {
        if(i == 10 || i == 30) {
            continue;
        }
        cout << i;
        if(i != num) {
            cout << " + ";
        }
        sum += i;
    }
    cout << " = " << sum;
    return 0;
}