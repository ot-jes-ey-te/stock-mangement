/*
Print numbers from 1 to n using recursion.
*/

#include <iostream>
using namespace std;

void displayNum(int n) {
    if(n == 0) {
        return;
    }
    displayNum(n-1);
    cout << n << " ";                                 
}

int main() {
    displayNum(5);
    cout << endl;
    return 0;
}