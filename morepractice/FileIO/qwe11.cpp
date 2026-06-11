/*
Exercise – “Power Table Files”
Task:
Ask the user to enter a number N.
Create N files: power1.txt, power2.txt, …, powerN.txt.
Each file contains the powers of that number from 1 to 10.
*/

#include <iostream>
#include <fstream>
#include <filesystem>
#include <cmath>
using namespace std;
namespace fs = std::filesystem;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    string folder = "C:\\Users\\ASUS\\PowerFile";
    if (!fs::exists(folder)) {
        fs::create_directory(folder);
        cout << "Folder created at: " << folder << endl;
    }
    for(int m = 1; m <= n; m++) {
        string fileName = folder + "/File" + to_string(m) + ".txt";
        ofstream outFile(fileName);
        if (!outFile) {
            cout << "Failed to create " << fileName << endl;
            continue;
        }
        for(int i = 1; i <= 10; i++) {
            outFile << m << "^" << i << " = " << pow(m, i) << endl;
        }
        outFile.close();
    } 
    cout << n << " files created successfully in " << folder << endl;
    return 0;
}