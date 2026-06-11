/*
1. Write a C++ program to ask information from a student such as 
name, gender, major, age then display the greeting message on 
screen. Say he/she is eligible to vote the election if the age is at
least 18.
Hi, Mr. name! your age is age year old and you learn major! : for male (M)
Hi, Mrs. name!, you are age year old and you are majoring in major : for female (F)
For either Male or Female:
You can vote. If age is at least 18.
You can not vote Otherwise.
*/

#include <iostream>
using namespace std;

int main() {
    string name;
    char gender;
    string major;
    int age;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your gender(M/F): ";
    cin >> gender;
    cout << "Enter your major: ";
    cin >> major;
    cout << "Enter your age: ";
    cin >> age;

    if(gender == 'M') {
        cout << "Hi, Mr." << name << "! your age is " << age << " year old and you learn " << major << "! : for male" << "(" << gender << ")" << endl;
    } else {
        cout << "Hi, Mrs." << name << "! your age is " << age << " year old and you learn " << major << "! : for female" << "(" << gender << ")" << endl;
    }
    
    cout << "For either Male or Female:" << endl;

    if(age >= 18) {
        cout << "You can vote.";
    } else {
        cout << "You can NOT vote.";
    }
    return 0;
}