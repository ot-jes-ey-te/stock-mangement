/*
Create Multiple Files
Create 10 files:
file1.txt
file2.txt
...
file10.txt
Each file contains multiplication table of that number.
Example:
file3.txt
3 x 1 = 3
3 x 2 = 6
...
3 x 10 = 30
*/

#include <iostream>
#include <fstream>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

int main() {
    string folderPath = "C:\\Users\\ASUS\\Mulfile";

    if (!fs::exists(folderPath)) {
        fs::create_directory(folderPath);
        cout << "Folder created at: " << folderPath << endl;
    }

    for (int n = 1; n <= 10; n++) {
        string fileName = folderPath + "/File" + to_string(n) + ".txt";
        ofstream outFile(fileName);

        if (!outFile) {
            cout << "Failed to create " << fileName << endl;
            continue;
        }
        
        //Use nested loop
        for (int i = 1; i <= 10; i++) {
            outFile << n << " x " << i << " = " << n * i << endl;
        }

        outFile.close();
    }

    cout << "10 files created successfully in " << folderPath << endl;
    return 0;
}