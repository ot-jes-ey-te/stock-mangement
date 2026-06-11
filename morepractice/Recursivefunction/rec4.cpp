/*
Print numbers from n to 1.
*/

#include <iostream>
using namespace std;

void displayNum(int n) {
    if(n == 0) {
        return;
    }
    cout << n << " "; 
    displayNum(n-1);                                
}

int main() {
    displayNum(5);
    cout << endl;
    return 0;
}