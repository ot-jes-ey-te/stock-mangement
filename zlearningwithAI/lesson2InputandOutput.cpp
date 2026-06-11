/* Lesson 2: Input (cin) & Output (cout)
    # What is Output?
Output = showing something on the screen.
    # What is Input?
Input = taking data from the keyboard.
*/

/*
** Basic Input Example
    int age;
    cin >> age;
cin -> take input 
>> -> put input into variable
age -> where input is stored 

** Input + Output Together

Example: 

#include <iostream>

using namespace std;

int main() {
    cout << "Enter your name: ";
    cin >> age;
    cout << "Your age is " << age;
    return 0;
}

Example run:
    Enter your age: 18
    Your age is 18

** Multiple Inputs
    int a, b;
    cin >> a >> b;
    cout << a + b;

** Input for double
    double height;
    cin >> height;

** Input for string
1. Single word
    string name;
    cin >> name;
note: Stop at space
2. Full line (with spaces)
    string fullName;
    cin.ignore();
    getline(cin, fullName);
*/

/* Practice
Write a program that:
1. Asks for name
2. Asks for age
3. Asks for height
4. Prints all values nicely

Example output:

    Name: Panha Panha
    Age: 18
    Height: 1.65
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    string fullname;
    int age;
    double height;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your full name: ";
    cin.ignore();
    getline(cin, fullname);
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your height: ";
    cin >> height;

    cout << "Your name is " << name << '\n';
    cout << "Your full name is " << fullname << '\n';
    cout << "Your age is " << age << '\n';
    cout << "Your height is " << height << '\n';
    
    return 0;
}