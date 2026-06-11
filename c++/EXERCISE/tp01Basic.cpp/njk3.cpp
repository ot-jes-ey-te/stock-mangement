/*
3. A program to compute tax salary of a person. The program asks 
for name, gender and salary of a person and tell him/her how much 
tax he/she is required to pay. The tax is computed based on the 
rules below:
For male
Salary more than 1000 USD, pay tax 9.5%
Salary 500 – 1000 USD, pay tax 7%
Salary 300 – 500 USD, pay tax 5%
Salary less than 300, no need to pay tax
For females
Salary more than 1000 USD, pay tax 8%
Salary 500 – 1000 USD, pay tax 6.5%
Salary 300 – 500 USD, pay tax 3.5%
Salary less than 300, no need to pay tax
*/

#include <iostream>
using namespace std;

int main() {
    string name;
    char gender;
    float salary;
    float taxamount;
    float aftax;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your gender(M/F): ";
    cin >> gender;
    cout << "Enter your salary: ";
    cin >> salary;
    if(gender == 'M') {
        if(salary > 1000) {
            taxamount = salary * 0.095;
            aftax = salary - taxamount;
            cout << "pay tax 9.5% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else if(salary > 500 && salary <= 1000) { 
            taxamount = salary * 0.07;
            aftax = salary - taxamount;
            cout << "pay tax 7% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else if(salary > 300 && salary <= 500) {
            taxamount = salary * 0.05;
            aftax = salary - taxamount;
            cout << "pay tax 5% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else {
            cout << "no need pay tax. After pay tax salary: $" << salary << endl;
        }
    } else {
        if(salary > 1000) {
            taxamount = salary * 0.08;
            aftax = salary - taxamount;
            cout << "pay tax 8% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else if(salary > 500 && salary <= 1000) { 
            taxamount = salary * 0.065;
            aftax = salary - taxamount;
            cout << "pay tax 6.5% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else if(salary > 300 && salary <= 500) {
            taxamount = salary * 0.035;
            aftax = salary - taxamount;
            cout << "pay tax 3.5% = $" << taxamount <<". After pay tax salary: $" << aftax << endl;
        } else {
            cout << "no need pay tax. After pay tax salary: $" << salary << endl;
        }
    }
    return 0;
}