/*
From students.txt:
Read all students
Find student with highest score
Display that student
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
    int f;
    float hight = s1[0].score;
    for(int i = 0; i < count; i++) {
        if(hight < s1[i].score) {
            hight = s1[i].score;
            f = i;
        }
    }
    infile.close();
    cout << "======== Students List ========" << endl;;
    cout << "ID\tName\tScore" << endl;
    for(int i = 0; i < count; i++) {
        cout << s1[i].id << '\t' << s1[i].name << '\t' << s1[i].score << endl;
    }
    cout << "\n===== Highest Score =====" << endl;
    cout << "Score: " << hight << endl;
    cout << "ID: " << s1[f].id << endl;
    cout << "Name: " << s1[f].name << endl;
    return 0;
}