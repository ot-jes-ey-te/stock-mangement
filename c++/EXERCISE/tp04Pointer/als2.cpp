/*
2. Write a Write a C++ program to get a number, say n, from a 
user. Then modify the value of n to n+7 using a pointer variable.
Remark: You are not allowed to use n=n+7. Use pointer operation 
instead.
*/

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int *p = &num;
    *p += 7;
    cout << "Result = " << num;
    return 0;
}