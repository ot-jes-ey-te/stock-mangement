/*
Copy File
Read content from source.txt
Copy everything into backup.txt
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int n;
    ifstream infile;
    ofstream outfile;
    outfile.open("qwe6backup.txt");
    infile.open("qwe6source.txt");
    if(!infile) {
        cout << "File Frror 404!";
        return 1;
    }
    if(!outfile) {
        cout << "File Frror 404!";
        return 1;
    }
    while(infile >> n) {
        outfile << n << endl;
    }
    infile.close();
    outfile.close();
    cout << "Copy file successfully.";
    return 0;
}