/*
4. Write a program to create 1000 txt files in a folder located 
in your computer desktop folder /TP03MultipleFilesYourName. 
Each file should contain sequence numbers as follows:
o File n : store numbers from n to 10*n
o Examples:
▪ File1 = contains numbers 1 2 3 4 5 … 10
▪ File2 = contains numbers 2 3 4 5 … 20
▪ ………………………….
▪ File n = contains numbers n n+1 n+2 … 10*n
*/

//---------------------------------------------------------------------
#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>
using namespace std;
namespace fs = std::filesystem;

int main() {

    //Need your own folder
    string folderPath = "C:\\Users\\ASUS\\TP03MultipleFiles";

    if (!fs::exists(folderPath)) {
        fs::create_directory(folderPath);
        cout << "Folder created at: " << folderPath << endl;
    }

    for (int n = 1; n <= 1000; n++) {
        string fileName = folderPath + "/File" + to_string(n) + ".txt";
        ofstream outFile(fileName);

        if (!outFile) {
            cout << "Failed to create " << fileName << endl;
            continue;
        }

        for (int i = n; i <= 10 * n; i++) {
            outFile << i << " ";
        }

        outFile.close();
    }

    cout << "1000 files created successfully in " << folderPath << endl;
    return 0;
}
//---------------------------------------------------------------------