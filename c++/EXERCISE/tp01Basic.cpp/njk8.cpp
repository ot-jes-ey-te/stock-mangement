/*
8. Create 5 functions to:
i) convert temperature Celsius to Fahrenheit: Fahrenheit = (Celsius * 9.0 / 5.0) + 32
ii) convert temperature Fahrenheit to Celsius: Celsius = (Fahrenheit – 32) * 50 / 9.0
iii) find root of quadratic equation ax2+bx+c=0.
iv) compute BMI of a person’s weight and height and tell whether he/she is overweight, underweight and other terms according to BMI list:
- bmi = weight / (height * height)
- bmi < 18.5, underweight
- bmi < 25, normal weight
- bmi < 30, overweight
- else, obese
v) sum numbers from 1 to n except those numbers that are divisible by 3, n is a parameter of the function.
Design a menu program to demonstrate these 5 functions with different test cases during the run time of the program.
*/

#include <iostream>
#include <cmath>
using namespace std;

void menu();
void convertCtoF();
void convertFtoC();
void Findroot();
void BMI();

int main() {
    int choice;
    while(true) {
        menu();
        cout << "Enter a choice: ";
        cin >> choice;
        if(choice == 1) 
            convertCtoF();
        else if(choice == 2)
            convertFtoC();
        else if(choice == 3)
            Findroot();
        else if(choice == 4)
            BMI();
        else if(choice == 5) {
            cout << "Exit the program...";
            break;
        }
        else {
            cout << "Invaild choice!" << endl;
        }
    }
    return 0;
}

void menu() {
    cout << "[1]. Convert temperature Celsius to Fahrenheit." << endl;
    cout << "[2]. Convert temperature Fahrenheit to Celsius." << endl;
    cout << "[3]. Find root of quadratic equation ax2+bx+c=0." << endl;
    cout << "[4]. Compute BMI of a person's weight and height." << endl;
    cout << "[5]. Exit the program." << endl;
}

void convertCtoF() {
    cout << "Your choice is Convert temperature Celsius to Fahrenheit." << endl;
    float cel;
    float fah;
    cout << "Enter the value of Celsius: ";
    cin >> cel;
    fah = ((cel * 9.0) / 5.0) + 32;
    cout << "After convert temperature Fahrenheit = " << fah << endl;
}

void convertFtoC() {
    cout << "Your choice is convert temperature Fahrenheit to Celsius." << endl;
    float fah;
    float cel;
    cout << "Enter the value of Fahrenheit: ";
    cin >> fah;
    cel = ((fah - 32) * 5.0) / 9.0;
    cout << "After convert temperature Celsius = " << cel << endl;
}

void Findroot() {
    cout << "Your choice is find root of quadratic equation ax2+bx+c=0." << endl;
    float a, b, c;
    float x, x1, x2;
    cout << "Enter a, b , c: ";
    cin >> a >> b >> c;
    float del = (b * b) - (4 * a * c);
    x1 = (-b + sqrt(del)) / (2 * a);
    x2 = (-b - sqrt(del)) / (2 * a);
    x = -b / 2 * a;
    if(del > 0) {
        cout << "The equation has two real root: " << x1 << " and " << x2 << endl;
    } else if(del == 0) {
        cout << "The equation has one root: " << x << endl;
    } else {
        cout << "The equation has No root" << endl;
    }
}

void BMI() {
    cout << "Your choice compute BMI of a person’s weight and height." << endl;
    float weight;
    float height;
    float bmi;
    cout << "Enter your weight and height: ";
    cin >> weight >> height;
    bmi = weight / (height * height);
    if(bmi < 18.5) {
        cout << "Underweight!" << endl;
    } else if(bmi < 25 && bmi >= 18.5) {
        cout << "Normal weight." << endl;
    } else {
        cout << "Overweight!" << endl;
    }
}