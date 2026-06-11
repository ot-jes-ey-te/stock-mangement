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

//-------------------------------------------------------------------------------------------------
#include <iostream>
#include <fstream>
using namespace std;

struct student {
    int id;
    string name;
    int age;
    string email;
};

student students[100];

void Menu();
void DisplayStudents();
void AddStudents();
void SearchbyEmali();
void WriteTofile();
void UpdateStudent();
void DeleteStudent();

int main() {
    char choice;
    while(true) {
        Menu();
        cout << "Enter your choice: ";
        cin >> choice;
        if(choice == 'a' || choice == 'A') {
            DisplayStudents();
        } else if(choice == 'b' || choice == 'B') {
            AddStudents();
        } else if(choice == 'c' || choice == 'C') {
             SearchbyEmali();
        } else if(choice == 'd' || choice == 'D') {
             WriteTofile();
        } else if(choice == 'e' || choice == 'E') {
             UpdateStudent();
        } else if(choice == 'f' || choice == 'F') {
             DeleteStudent();
        } else if(choice == 'g' || choice == 'G') {
            cout << "Exit programm...";
            break;
        } else {
            cout << "Invaild choice. Try again(a->g)!" << endl;
        }
    }

    return 0;
}

void Menu() {   
    cout << "===== MENU =====\n";
    cout << "[a]. Display data\n";
    cout << "[b]. Add 3 students\n";
    cout << "[c]. Search by email\n";
    cout << "[d]. Write array to file (auto in update)\n";
    cout << "[e]. Update by ID\n";
    cout << "[f]. Delete student\n";
    cout << "[g]. Exit\n";
}

void DisplayStudents() {
    ifstream infile;
    infile.open("zlkj3data.txt");
    if(!infile) {
        cout << "Error 404!" << endl;
        return;
    }
    int count = 0;
    cout << "ID\tName\tAge\temail\n";
    while(infile >> students[count].id >> students[count].name >> students[count].age >> students[count].email) {
        cout << students[count].id << "\t"
             << students[count].name << "\t"
             << students[count].age << "\t"
             << students[count].email << "\n";
        count + 1;
    }
    infile.close();
}

void AddStudents() {
    ofstream outfile;
    outfile.open("zlkj3data.txt", ios::app);
    if(!outfile) {
        cout << "Error 404!" << endl;
        return;
    }
    int count = 0;
    for(int i = count; i < count+3; i++) {
        cout << "Student #" << i + 1 << endl;
        cout << "Enter ID: ";
        cin >> students[count].id;
        cout << "Enter Name: ";
        cin >> students[count].name;
        cout << "Enter Age: ";
        cin >> students[count].age;
        cout << "Enter Email: ";
        cin >> students[count].email;
        outfile << students[count].id << " "
                << students[count].name << " "
                << students[count].age << " "
                << students[count].email << endl;
        count + 1;
    }
    outfile.close();
    cout << "Add 3 students completed." << endl;
}

void SearchbyEmali() {
    ifstream infile;
    infile.open("zlkj3data.txt");
    if(!infile) {
        cout << "Errror 404!" << endl;
        return;
    }
    string search;
    cout << "Enter email to search: ";
    cin >> search;
    bool found = false;
    int count = 0;
    while(infile >> students[count].id >> students[count].name >> students[count].age >> students[count].email) {
        if (students[count].email == search) {
            cout << "Student Found!\n";
            cout << "ID: " << students[count].id << endl;
            cout << "Name: " << students[count].name << endl;
            cout << "Age: " << students[count].age << endl;
            cout << "Email: " << students[count].email << endl;
            found = true;
            break;
        }
        count + 1;
    }
    infile.close();
    if(!found) {
        cout << "No Data!\n";
    }
}

void WriteTofile() {
    ifstream infile;
    infile.open("zlkj3data.txt");
    if(!infile) {
        cout << "Error 404!" << endl;
        return;
    }
    int count = 0;
    while(infile >> students[count].id >> students[count].name >> students[count].age >> students[count].email) {
        count + 1;
    }
    infile.close();
    cout << "write to file completed." << endl;
}

void UpdateStudent() {
    ifstream infile;
    infile.open("zlkj3data.txt");
    if(!infile) {
        cout << "Error 404!" << endl;
        return;
    }
    int count = 0;
    while(infile >> students[count].id >> students[count].name >> students[count].age >> students[count].email) {
        count++;
    }
    infile.close();
    int findid;
    cout << "Enter ID to update: ";
    cin >> findid;
    bool found = false;
    for(int i = 0; i < count; i++) {
        if(students[i].id == findid) {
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
    ofstream outfile("zlkj3data.txt");
    for (int i = 0; i < count; i++) {
        outfile << students[i].id << " "
                << students[i].name << " "
                << students[i].age << " "
                << students[i].email << endl;
    }
    outfile.close();
    cout << "Student Updated Successfully!\n";
}

void DeleteStudent() {
    string anwer;
    cout << "Are you sure you want to delete all data in the file?(Yes/No): ";
    cin >> anwer;
    if(anwer == "Yes" || anwer == "yes") {
        ofstream outfile;
        outfile.open("zlkj3data.txt", ios::trunc);
        if(!outfile) {
            cout << "Error 404!";
            return;
        }
        outfile.close();
        cout << "All data deleted." << endl;
    } else {
        cout << "Delete concelled." << endl;
    }
}
//-------------------------------------------------------------------------------------------------