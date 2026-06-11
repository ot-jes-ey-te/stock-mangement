/*
Sum of Numbers from File
File data.txt contains:
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    ifstream infile;
    infile.open("qwe5text.txt");
    if(!infile) {
        cout << "File Error 404!";
        return 0;
    }
    while(infile >> n) {
        sum += n;
    }
    infile.close();
    cout << "SUM: " << sum << endl;
    return 0;
}