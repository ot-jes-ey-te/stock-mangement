/*2.
A C++ Program that can do some operations below. (make a menu for your program so that users can test any functions. Run it as infinite loop). Solve each operation using recursive operation.
a.A function to display n star (*) void displayStar(int n)
b.Display numbers from n to 1 void displayNumbers(int n)*/
#include<iostream>
using namespace std;

void displaystar( int n ) {
    if ( n == 0 ) {
        cout << endl; return;
    } else {
        cout << "* ";
        displaystar( n - 1 );
    }
}
void displaystarMatrix( int m , int n){
    if ( m == 0 ){
        return;
    } else {
        displaystar (n);
        displaystarMatrix ( m - 1 , n );
    }
}

int main (){
    int a , b, choice;
    cout << "========Menu========" << endl
         << "Enter 1 (if you want to star in one row): ";
         
    cout << "Enter number of star: "; cin >> a;
    displaystar(a);
}