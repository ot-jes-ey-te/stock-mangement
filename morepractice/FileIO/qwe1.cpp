/*
Create a program that:
Asks user to enter their name and age
Saves the data to a file called student.txt
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int age;
    string name;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    ofstream outFile;
    outFile.open("qwe1student.txt");
    if(!outFile) {
        cout << "Error file not found!" << endl;
        return 1;
    }
    outFile << "Name: " << name << endl;
    outFile << "Age: " << age << endl;
    outFile.close();
    cout << "Data saved successfully to student.txt" << endl;
    return 0;
}