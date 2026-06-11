/*
3. A C++ Program that can do some operations below. (make a menu for your program so that users 
can test any functions. Run it as infinite loop). Solve each operation using recursive operation.
a. A function to display n star (*) void displayStar(int n)
b. Display numbers from n to 1 void displayNumbers(int n)
*/

//---------------------------------------------------------------------
#include <iostream>
using namespace std;

void displayStar(int n) {
    if(n <= 0) {
        return;
    }
    cout << "*";
    displayStar(n - 1);
    /*
    ***
    */
} //Function non return

void displayNumbers(int n) {
    if(n <= 0) {
        return;
    }
    cout << n << " ";
    displayNumbers(n - 1); 
    
    /*
    n = 3
    dis(2) 3
    dis(1) 2 3
    1 2 3
    */
}

int main() {
    int choice, n;
    while(true) {
        cout << "===== MENU =====\n";
        cout << "1. Display n stars\n";
        cout << "2. Display numbers from n to 1\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Enter n: ";
            cin >> n;
            displayStar(n);
            cout << endl;
        }
        else if (choice == 2) {
            cout << "Enter n: ";
            cin >> n;
            displayNumbers(n);
            cout << endl;
        }
        else if (choice == 3) {
            cout << "Exiting program...\n";
            break;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
//---------------------------------------------------------------------