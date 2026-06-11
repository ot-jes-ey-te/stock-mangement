/* Lesson 3: Operators
    # What is an Operator?
An operator tell C++ to do something with values.

Example: 

    int c = a + b;

** Arithmetic Operators(Math)
----------------------------------------
| Operator | Meaning         | Example |
| -------- | --------------- | ------- |
| `+`      | Add             | `a + b` |
| `-`      | Subtract        | `a - b` |
| `*`      | Multiply        | `a * b` |
| `/`      | Divide          | `a / b` |
| `%`      | Remainder (mod) | `a % b` |
----------------------------------------
Example:
    int a = 10, b = 3;
    cout << a + b << endl;   // 13
    cout << a - b << endl;   // 7
    cout << a * b << endl;   // 30
    cout << a / b << endl;   // 3
    cout << a % b << endl;   // 1

* Integer Division
    int a = 5, b = 2;
    cout << a / b;   // 2 ❌ not 2.5

    cout << (double)a / b;   // 2.5 ✅

** Assignment Operators
-------------------------------------
| Operator | Example  | Meaning     |
| -------- | -------- | ----------- |
| `=`      | `a = 5`  | assign      |
| `+=`     | `a += 2` | `a = a + 2` |
| `-=`     | `a -= 2` | `a = a - 2` |
| `*=`     | `a *= 2` | `a = a * 2` |
| `/=`     | `a /= 2` | `a = a / 2` |
-------------------------------------
** Comparison Operators
-------------------------------
| Operator | Meaning          |
| -------- | ---------------- |
| `==`     | equal            |
| `!=`     | not equal        |
| `>`      | greater          |
| `<`      | less             |
| `>=`     | greater or equal |
| `<=`     | less or equal    |
-------------------------------
Example: 
    int a = 5, b = 3;
    cout << (a > b);   // 1 (true)

** Logical Operators
-------------------------------
| Operator | Meaning |   |    |
| -------- | ------- | - | -- |
| `&&`     | AND     |   |    |
| `||`     | OR      |   |    |
| `!`      | NOT     |   |    |
-------------------------------
Example:
    int age = 18;
    cout << (age >= 18 && age <= 60); // true

** Increment & Decrement
    int x = 5;
    x++;   // 6
    x--;   // 5
Pre vs Post (don’t stress yet)
    ++x;
    x++;
*/

/* Pratice
Write a program that:
1. Takes two numbers
2. Prints:
    Sum
    Difference
    Product
    Division (correct decimal)
*/

#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Sum = " << a + b << endl;
    cout << "Difference = " << a - b << endl;
    cout << "Product = " << a * b << endl;

    // Cast to double to get decimal result
    cout << "Division = " << (double)a / b << endl;

    return 0;
}
