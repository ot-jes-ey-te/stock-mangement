#include <iostream>
#include <fstream>
using namespace std;

struct student {
    string name;
    float score;
};

student students[100];

int main() {
    ifstream infile;
    infile.open("data.txt");
    int count = 0;
    int average;
    while(infile >> students[count].name >> students[count].score) {
        if(students[count].name == "Average") {
            average = students[count].score;
            break;
        }
        count++;
    }
    infile >> average;
    infile.close();
    
    cout << "--> Student List <--" << endl;
    cout << "Name\t\tScore" << endl;
    for(int i = 0; i < count; i++) {
        cout << students[i].name << "\t\t"
             << students[i].score << endl;
    }
    cout << endl;
    cout << "Students with score greater than average (" 
         << average << "):" << endl;
    for(int i = 0; i < count; i++) {
        if(students[i].score > average) {
            cout << students[i].name << " " << students[i].score << endl;
        }
    }
    return 0;
}