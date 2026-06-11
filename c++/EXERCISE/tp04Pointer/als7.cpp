/*
7. Write a C++ program which calculates the sum of 
1/12 + 1/22 + 1/32 + ... + 1/n2, where n is a positive integer. 
The program calls to a function that can calculate the sum above. 
The prototype of this function is as followed:
void sum1(double *sum, int n)
*/

#include<iostream>
using namespace std;

void sum1(double *sum, int n){
    *sum = 0;
    for(int i = 1; i <= n; i++) {
        *sum +=  1.0 / (n * 10 + 2);
    }
}

int main(){
    double result;

    sum1(&result, 5);

    cout<< "The result: " << result <<endl;

    return 0;
}