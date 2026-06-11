/*
Compute xⁿ using recursion.
*/

#include <iostream>
using namespace std;

int Koko(int x, int n) {
    if(n == 0) {
        return 1;
    } else {
        return x * Koko(x, n - 1);
    }
} 

int main() {
    cout << "2^3 = " << Koko(2, 3);
    return 0;
}