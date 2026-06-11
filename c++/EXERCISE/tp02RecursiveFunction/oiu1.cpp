/*
1. Write a recursive function to find summation of all odd 
numbers from 1 to n, where n is the input number from user.
1A C++ program that can perform various mathematic operations below. 
Solve each operation using recursive operation.
a. A power function to calculate mn. It is m multiply m for n times (m*m*…*m)
int power(int m, int n)
b. A function to calculate sum of square of first n integer 12+22+…+n2.
int sumSquare(int n)
c. Sum the digits of a number.
int sumDigit(int n)
*/

//---------------------------------------------------------------------
#include <iostream>
using namespace std;

int summation(int n){
    if(n == 1) {
        cout << "1 = ";
        return 1;
    } else {
        cout << "n" << " + ";
        return n + summation(n - 2);
    }
    /*
    n = 5
    sum = 
    summation(5)
    = 5 + sum(3)
    = 5 + 3 + sum(1)
    = 5 + 3 + 1
    */
}

int  main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if(n % 2 == 1){
        cout << "Sum = " << summation(n);
    } else {
        cout << "Sum = " << summation(n - 1);
    }
    return 0;
}
//---------------------------------------------------------------------
#include <iostream>
using namespace std;

int power(int m, int n) {
    if(n == 0) {
        cout << m << " = ";
        return 1;
    } else {
        if(m != n){
            cout << m << " x ";
        }
        return m * power(m, n - 1);
    }
    /*
    m = 2 ; n = 4
    p(2, 4)
    = 2 * p(2, 3)
    = 2 * 2 * p(2, 2) 
    = 2 * 2 * 2 * p(2, 1)
    = 2 * 2 * 2 * 2 * 1
    stage
    */
}
int main() {
    int m, n;
    cout << "Enter m and n: ";
    cin >> m >> n;
    cout << power(m, n) << endl;
    return 0;
}
//---------------------------------------------------------------------
#include <iostream>
using namespace std;

int sumSquare(int n) {
    if(n == 1) {
        cout << "1 x 1 = ";
        return 1;
    } else {
        cout << n << " x " << n << " + ";
        return n * n + sumSquare(n - 1);
        /*
        n = 3
        = 3 * 3 + sumSquare(2)
        = 3 * 3 + 2 * 2 + sumSquare(1)
        = 3 * 3 + 2 * 2 + 1
        */
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << sumSquare(n);
    return 0;
}
//---------------------------------------------------------------------
#include <iostream>
using namespace std;

int sumDigit(int n) {
    if(n == 0){
        cout << "Sum of Digit = ";
        return 0;
    } else {
        return 1 + sumDigit(n/10);
    }
}

int main() {
    int n;
    cout << "Enter numbers: ";
    cin >> n;
    cout << sumDigit(n); 
    return 0;
}
//---------------------------------------------------------------------