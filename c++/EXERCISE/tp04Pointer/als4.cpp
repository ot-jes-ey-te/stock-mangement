/*
4. Write a function to solve this quadratic equation ax2 + bx + c = 0, 
where a is not equal to 0. Store values of x1, x2 and delta 
using the parameters given to the function. The prototype of 
this function is defined by:
void solveEquation(int a, int b, int c, float *x1, float *x2, 
float *delta)
*/ 

#include <iostream>
#include <cmath>
using namespace std;

void solveEquation(int a, int b, int c, float *x1, float *x2, float *delta) {
    *delta = float((b * b) - (4 * a * c));
    *x1 = float((-b + sqrt(*delta)) / (2 * a));
    *x2 = float((-b - sqrt(*delta)) / (2 * a));
    *x1 = *x2 = float((-b) / (2 * a));
}

int main() {
    
    int a, b, c;
    float x1, x2, delta;
    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;

    solveEquation(a, b, c, &x1, &x2, &delta);

    if(delta > 0) {
        cout << "The equation has two real roots: x1 = " << x1 << " and x2 = " << x2 << endl;
    } else if(delta == 0) {
        cout << "The equation has one root: x1 = x2 = " << x1 << endl;
    } else {
        cout << "No real root!" << endl;
    }

    return 0;
}