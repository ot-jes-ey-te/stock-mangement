/*
3. Same to exercise 2. Now you add ID of student in the file and 
structure. Add more features by creating a menu program below. 
The use can select any menu to perform that operation.
The menu is given as below:
a. Display the data from array
b. Add information of 3 more students
c. Search for a student based on an email address. Ask user to 
input an email, then display all info of that student. If not 
found, say “No Data”.
d. Write students info in the array to file
e. Update a student information based on ID.
f. Delete the data in the file. Ask you to confirm if s/he really wants to delete before deleting.
g. Exit program
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct student {
    int id;
    string name;
    int age;
    string email;
};

void menu();
void Display();
void Add();
void Search();
void WriteToFile();
void Update();
void Delete();

int main() {
    char choice;

    while(true) {
        menu();
        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 'a' || choice == 'A') {
            Display();
        } else if(choice == 'b' || choice == 'B') {
            Add();
        } else if(choice == 'c' || choice == 'C') {
            Search();
        } else if(choice == 'd' || choice == 'D') {
            WriteToFile();
        } else if(choice == 'e' || choice == 'E') {
            Update();
        } else if(choice == 'f' || choice == 'F') {
            Delete();
        } else if(choice == 'g' || choice == 'G') {
            cout << "Exiting program...\n";
            break;
        } else {
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}

void menu() { 
    cout << "\n===== MENU =====\n";
    cout << "a. Display data\n";
    cout << "b. Add 3 students\n";
    cout << "c. Search by email\n";
    cout << "d. Write array to file (auto in update)\n";
    cout << "e. Update by ID\n";
    cout << "f. Delete student\n";
    cout << "f. Exit\n";
}

void Display() {
    ifstream inFile("lkj3data.txt");

    if (!inFile) {
        cout << "Error opening file!\n";
        return;
    }

    student students;

    cout << "ID\tName\tAge\tEmail\n";

    while(inFile >> students.id >> students.name >> students.age >> students.email) {
        cout << students.id << "\t"
             << students.name << "\t"
             << students.age << "\t"
             << students.email << endl;
    }

    inFile.close();
}

void Add() {
    ofstream outFile("lkj3data.txt", ios::app);

    if(!outFile) {
        cout << "Error opening file!\n";
        return;
    }

    student students;

    for(int i = 0; i < 3; i++) {
        cout << "\nStudent #" << i + 1 << endl;

        cout << "Enter ID: ";
        cin >> students.id;

        cout << "Enter Name: ";
        cin >> students.name;

        cout << "Enter Age: ";
        cin >> students.age;

        cout << "Enter Email: ";
        cin >> students.email;

        outFile << students.id << " "
                << students.name << " "
                << students.age << " "
                << students.email << endl;
    }

    outFile.close();
    cout << "3 Students Added Successfully!\n";
}

void Search() {
    ifstream inFile("lkj3data.txt");

    if (!inFile) {
        cout << "Error opening file!\n";
        return;
    }

    string searchEmail;
    cout << "Enter email to search: ";
    cin >> searchEmail;

    student students;
    bool found = false;

    while(inFile >> students.id >> students.name >> students.age >> students.email) {

        if (students.email == searchEmail) {
            cout << "\nStudent Found!\n";
            cout << "ID: " << students.id << endl;
            cout << "Name: " << students.name << endl;
            cout << "Age: " << students.age << endl;
            cout << "Email: " << students.email << endl;
            found = true;
            break;
        }
    }

    inFile.close();

    if(!found) {
        cout << "No Data!\n";
    }
}

void WriteToFile() {
    ifstream inFile("lkj3data.txt");
    if(!inFile) {
        cout << "Error opening file!\n";
        return;
    }

    student students[100];
    int count = 0;

    while (inFile >> students[count].id
                  >> students[count].name
                  >> students[count].age
                  >> students[count].email) {
        count++;
    }
    inFile.close();

    ofstream outFile("lkj3data.txt");
    for(int i = 0; i < count; i++) {
        outFile << students[i].id << " "
                << students[i].name << " "
                << students[i].age << " "
                << students[i].email << endl;
    }
    outFile.close();

    cout << "All student data written to file successfully!\n";
}

void Update() {
    ifstream inFile("lkj3data.txt");

    if(!inFile) {
        cout << "Error opening file!\n";
        return;
    }

    student students[100];
    int count = 0;

    while(inFile >> students[count].id >> students[count].name >> students[count].age >> students[count].email) {
        count++;
    }

    inFile.close();

    int updateID;
    cout << "Enter ID to update: ";
    cin >> updateID;

    bool found = false;

    for(int i = 0; i < count; i++) {
        if(students[i].id == updateID) {

            cout << "Enter new Name: ";
            cin >> students[i].name;

            cout << "Enter new Age: ";
            cin >> students[i].age;

            cout << "Enter new Email: ";
            cin >> students[i].email;

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "ID not found!\n";
        return;
    }

    ofstream outFile("lkj3data.txt");

    for (int i = 0; i < count; i++) {
        outFile << students[i].id << " "
                << students[i].name << " "
                << students[i].age << " "
                << students[i].email << endl;
    }

    outFile.close();
    cout << "Student Updated Successfully!\n";
}

void Delete() {
    

}