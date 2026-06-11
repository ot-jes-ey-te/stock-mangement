#include <iostream>
using namespace std;

int F(int n) {
    if(n == 1) {
        return 1;
    }
    if(n == 0) {
        return 0;
    }
    else {
        return F(n-1) + F(n-2);
    }
}

int main() {
    cout << "Fibonacci of 6: " << F(6);
    return 0;
}