/*
Write Numbers 1 to N
Ask user to enter a number N
Write numbers from 1 to N into a file numbers.txt
*/

#include <iostream> 
#include <fstream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    ofstream outFile;
    outFile.open("qwe2numbers.txt");
    if(!outFile) {
        cout << "File Error 404!";
        return 0;
    }
    for(int i = 1; i <= n; i++) {
        outFile << i << endl;
    }
    outFile.close();
    cout << "Data saved successfully to student.txt" << endl;
    return 0;
}