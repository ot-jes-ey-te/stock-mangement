/*
1. Write a C++ program to create three integer numbers n1, n2 and 
n3. Assign values of 7, 3, 15 to n1, n2 and n3, respectively. 
Next create three pointer variables p1, p2 and p3, where p1 
points to n1, p2 points to n2 and p3 points to n3.
a. Display the address and value of n1, n2, and n3 using the 
pointer variables p1, p2 and p3.
b. Update the value of n3 using p1. The value of n3 now should 
be the sum of n1 and n2.
*/

#include <iostream>
using namespace std;

int main() {
    int n1 = 7;
    int n2 = 3;
    int n3 = 15;
    int *p1 = &n1;
    int *p2 = &n2;
    int *p3 = &n3;
    cout << "Address      and Value: " << endl;
    cout << p1 << " and " << *p1 << " of n1." << endl;
    cout << p2 << " and " << *p2 << " of n2." << endl;
    cout << p3 << " and " << *p3 << " of n3." << endl;
    *p3 = *p1 + *p2;
    cout << "After update value of n3: " << n3;
    return 0;
}