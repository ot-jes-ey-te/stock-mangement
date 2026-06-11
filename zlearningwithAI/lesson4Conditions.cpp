/* Lesson 4: Conditions
    # What is a condition?
A condition lets your program make decisions.

Example:
    If it rains → take umbrella
    Else → don’t take umbrella

** Basic if Statement
    int age = 18;
    if (age >= 18) {
        cout << "You can vote";
    }

** if - else
    int age;
    cin >> age;
    if (age >= 18) {
        cout << "Adult";
    } else {
        cout << "Not adult";
    }

** if - else if - else
Used when there are multiple choices.
    int score;
    cin >> score;
    if (score >= 90) {
        cout << "Grade A";
    } else if (score >= 80) {
        cout << "Grade B";
    } else if (score >= 70) {
        cout << "Grade C";
    } else {
        cout << "Fail";
    }

Note: Conditions Use Comparison Operators
==   !=   >   <   >=   <=

Example: 
    if (a == b) {
        cout << "Equal";
    }

* Using Logical Operators
    int age = 25;
    if (age >= 18 && age <= 60) {
        cout << "Working age";
    }
*/

/* Pratice
Write programs for:
1. Check if a number is positive, negative, or zero
2. Check if a number is even or odd
3. Find the largest of 3 numbers  
*/

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a numer: ";
    cin >> num;
    if(num > 0) {
        cout << "Positive Number";
    } else if(num = 0) {
        cout << "Zero Number";
    } else {
        cout << "Negative Number";
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a numer: ";
    cin >> num;
    if(num % 2 == 0) {
        cout << "Even Number";
    } else {
        cout << "Odd Number";
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a ,b ,c;
    int max = a;
    cout << "Enter 3 numer: ";
    cin >> a >> b >> c;
    if(max < b) {
        max = b;
    }
    if(max < c){
        max = c;
    }
    cout << "The largest is " << max;
    return 0;
}