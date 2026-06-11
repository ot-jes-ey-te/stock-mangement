/*
Find the sum from 1 to n using recursion.
*/

#include <iostream>
using namespace std;

int sum(int n) {
    if(n == 0) {
        return 0;
    } else {
        return n + sum(n - 1);
    }
}

int main() {
    cout << "Summation of 5: " << sum(5);
    return 0;
}