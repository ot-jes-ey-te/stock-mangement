#include <iostream>
#include <string>
using namespace std;

int main() {
    string fullName;
    int age;
    double height;
    char gender;
    int s1, s2, s3;
    int total;
    double avg;
    char grade;
    string result;

    cout << "Enter full name: ";
    getline(cin, fullName);
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter gender(M/F): ";
    cin >> gender;
    cout << "Enter Math score: ";
    cin >> s1;
    cout << "Enter English score: ";
    cin >> s2;
    cout << "Enter Programming score: ";
    cin >> s3;

    total = s1 + s2 + s3;
    avg = (double)total / 3;

    if(avg >= 90) {
        grade = 'A';
        result = "Pass";
    } else if(avg >= 80) {
        grade = 'B';
        result = "Pass";
    } else if(avg >= 70) {
        grade = 'C';
        result = "Pass";
    } else if(avg >= 60) {
        grade = 'D';
        result = "Pass";
    } else {
        grade = 'F';
        result = "Fail";
    }

    cout << "------ Student Report ------\n";
    cout << "Name: " << fullName << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "Gender: " << gender << endl;

    cout << "Math: " << s1 << endl;
    cout << "English: " << s2 << endl;
    cout << "Programming: " << s3 << endl;

    cout << "Total: " << total << endl;
    cout << "Averge: " << avg << endl;
    cout << "Result: " << result << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}