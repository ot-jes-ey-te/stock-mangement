/* Lesson 1: Variables & Data Types
    # What is a Variable?
A variable is a place in memory where you store a value.
Think of it like a box with a name

Example: 
    int age = 18;
- int -> type of data
- age -> variable name
- 18 -> value
*/

/*
    # Why Do We Need Variables?
Because we don’t want to hard-code values.

** Common Data Types
-------------------------------------------------
| Data Type | Meaning              | Example    |
| --------- | -------------------- | ---------- |
| `int`     | Whole numbers        | `10`, `-5` |
| `float`   | Decimal numbers      | `3.14`     |
| `double`  | More precise decimal | `3.14159`  |
| `char`    | Single character     | `'A'`      |
| `bool`    | True / False         | `true`     |
| `string`  | Text                 | `"Hello"`  |
-------------------------------------------------

Examples:

Integer [4 byte]

    int number = 5;
    cout << number;

Decimal [4 byte]

    float price = 2.5;
    cout << price;

Double [8 byte]

    double height = 1.65;
    cout << height;

Character (single character use single quotes '') [1 byte]

    char grade = 'A';
    cout << grade;

Boolean

    bool isPass = true;
    cout << isPass;   // prints 1 (true)

String (Don’t forget: #include <string> 
or #include <iostream> already covers it in many compilers)

    string name = "Panha";
    cout << name;

*/

/* float vs double
----------------------------------
| Type     | Size    | Precision |
| -------- | ------- | --------- |
| `float`  | 4 bytes | Less      |
| `double` | 8 bytes | More      |
----------------------------------
** Double is better than Float

    double x = 1.0 / 3.0;
    cout << x;

More correct result than float.
*/

/*
** Changing Variable Values

    x = 10;
    x = 20;
    cout << x;   // 20

** Multiple Variables

    int a = 5, b = 3;
    cout << a + b;

*/

/* Practice
Write a program that:
1. Stores your name
2. Stores your age
3. Stores your height
4. Prints them like this:
    Name: Panha
    Age: 18
    Height: 1.65
*/

#include <iostream>

using namespace std;

int main() {
    string name = "Panha";
    int age = 18;
    float height = 1.65;
    cout << "Name: " << name;
    cout << "Age: " << age;
    cout << "Height: " << height;
    return 0;
}