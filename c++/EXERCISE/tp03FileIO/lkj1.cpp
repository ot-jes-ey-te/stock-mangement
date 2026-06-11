/*
1. Random 150 numbers then store in a file myluckynumber.txt. 
Finally display all data in the file onscreen.
*/  

//---------------------------------------------------------------------
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Write out read in

int main() {
    ofstream outFile;
    outFile.open("lkj1myluckynumber.txt");
    if(!outFile) {
        cout << "Error 404." << endl;
        return 1;
    }
    srand(time(0));
    for(int i = 1; i <= 150; i++) {
        int randomnumbers = rand();
        outFile << randomnumbers << endl;
    }
    outFile.close();

    cout << "150 random numbers written to lkj1myluckynuber.txt successfully!" << endl;

    return 0;
}
//---------------------------------------------------------------------
