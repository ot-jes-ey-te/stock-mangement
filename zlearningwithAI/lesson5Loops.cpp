/* Lesson 5: Loops
    # What is a loop?
A loop lets you repeat code without writing it again and again.\

** while Loop
* Syntax
    while (condition) {
        // code runs while condition is true
    }

Example: 
    int i = 1;
    while (i <= 5) {
        cout << i << endl;
        i++;
    }

How it works:
- i = 1
- Check i <= 5 → true
- Print
- i++
- Repeat

** for Loop
* Syntax
    for (start; condition; step) {
        // code
    }

Example: 
    for (int i = 1; i <= 5; i++) {
        cout << i << endl;
    }

When to use:
- for → when you know how many times
- while → when you don’t know

** do while Loop
* Syntax
    do {
       // code runs while condition is true 
    } while (condition);

Example:
    int i = 1;
    do {
        cout << i << endl;
        i++;
    } while (i <= 5);

** Loop Comparison
----------------------------------
| Loop       | Condition checked |
| ---------- | ----------------- |
| `while`    | before loop       |
| `for`      | before loop       |
| `do-while` | after loop        |
----------------------------------

** break and continue

break → stop loop

Example:
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            break;
        cout << i;
    }
Output:
    12

continue → skip current step

Example: 
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        cout << i;
    }   
Output: 
    1245
*/

/* Practice
Easy
Print numbers from 1 to 10
Print even numbers from 1 to 20
Medium
Print sum of numbers from 1 to n
Print multiplication table of a number
Hard
Count digits of a number
Reverse a number (e.g. 123 → 321)
*/

//01

#include <iostream>
using namespace std;

int main() {
    //01
    cout << "Number from 1 to 10: ";
    for(int i = 1; i <= 10; i++) {
        cout << i << " ";
    }
    //02
    cout << "Even number form 1 to 20: ";
    for(int i = 2; i <= 20; i+=2) {
        cout << i << " ";
    }
    //03
    int n;
    int sum = 0;
    cout << "Enter n: ";
    cin >> n;
    cout << "The sum of number from 1 to " << n <<" is ";
    for(int i = 1; i <= n; i++) {
        sum += i;
    }
    cout << sum;
    //04
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << "The Multiplication table:\n";
    for(int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = ";
        cout << n * i << '\n';
    }
    //05
    int num;
    int digit = 0;
    cout << "Enter numbers: ";
    cin >> num;
    while(num != 0){
        digit++;
        num /= 10;
    }
    cout << "Number of digit = ";
    cout << digit;
    //06
    int num;
    int revers = 0;
    int digit;
    cout << "Enter numbers: ";
    cin >> num;
    while(num != 0) {
        digit = num % 10;
        revers = revers * 10 + digit;
        num /= 10;
    }
    cout << "Reversed number = " << revers << endl;
    return 0;
}