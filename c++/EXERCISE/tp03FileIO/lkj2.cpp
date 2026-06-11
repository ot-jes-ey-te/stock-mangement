/*
2. Write a program to store information of students in file. 
A student has name, age and email. Create a structure of student.
Then create an array that can hold 100 students. Create a file 
data.txt that consists of 4 students below. Get the data from 
file and store to your array in the program. Finally, display 
all student info from the array on screen.
*/

//---------------------------------------------------------------------
#include <iostream>
#include <fstream>
using namespace std;

struct student{
    string name;
    int age;
    string email;
};

int main() {
    fstream inFile;
    inFile.open("lkj2data.txt", ios::in);
    if(!inFile) {
        cout << "Error opening file!" << endl;
        return 0;
    }
    student students[100];
    int count = 0;
    while (inFile >> students[count].name >> students[count].age >> students[count].email) {
        count++;
    }
    inFile.close();
    cout << "======== Students List ========" << endl;;
    cout << "Name\tAge\tEmail" << endl;
    for(int i = 0; i < count; i++) {
        cout << students[i].name << '\t' << students[i].age << '\t' << students[i].email << endl;
    }
    return 0;
}
//---------------------------------------------------------------------