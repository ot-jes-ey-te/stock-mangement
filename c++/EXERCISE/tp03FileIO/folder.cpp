#include <iostream>
#include <direct.h>   // _mkdir
using namespace std;

int main() {
    if (_mkdir("MyFolder") == 0) {
        cout << "Folder created successfully!" << endl;
    } else {
        cout << "Failed to create folder or already exists!" << endl;
    }
    return 0;
}