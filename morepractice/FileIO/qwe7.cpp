/*
Student Structure with File
Create a structure:
struct Student {
    int id;
    string name;
    float score;
};
Program should:
Input 3 students
Save them into students.txt
Read from file and display them again
*/

#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    int id;
    string name;
    float score;
};

int main() {
    struct Student s[3];
    for(int i = 0; i < 3; i++) {
        cout << "--- Student#" << i+1 << " ---" << endl;
        cout << "Enter ID: ";
        cin >> s[i].id;
        cout << "Enter Name: ";
        cin >> s[i].name;
        cout << "Enter Score: ";
        cin >> s[i].score;
    }
    ofstream outfile;
    outfile.open("qwe7student.txt");
    if(!outfile) {
        cout << "Error 404!";
        return 0;
    }
    
    for(int i = 0; i < 3; i++) {
        outfile << s[i].id << " ";
        outfile << s[i].name << " ";
        outfile << s[i].score << " " << endl;
    }
    outfile.close();
    ifstream infile;
    infile.open("qwe7student.txt");
    if(!infile) {
        cout << "Error 404!";
        return 0;
    }
    Student s1[3];
    int count = 0;
    while(infile >> s1[count].id >> s1[count].name >> s1[count].score) {
        count++;
    }
    infile.close();
    cout << "======== Students List ========" << endl;;
    cout << "ID\tName\tScore" << endl;
    for(int i = 0; i < count; i++) {
        cout << s1[i].id << '\t' << s1[i].name << '\t' << s1[i].score << endl;
    }
    return 0;
}