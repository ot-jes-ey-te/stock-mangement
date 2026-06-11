/*
Exercise 6: Sum Using Pointer Parameter
Create function:
void sum(int a, int b, int *result);
Store result inside pointer variable
Print result in main
*/

#include <iostream>
using namespace std;

void sum(int a, int b, int *result) {
    *result = a + b;
}

int main() {
    int a = 10, b = 5;
    int result;
    sum(a, b, &result);
    cout << "Sum = " << result;
    return 0;
}