/*
Read and Display File
Open numbers.txt
Display all numbers on screen
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int num;
    ifstream infile;
    infile.open("qwe2numbers.txt");
    if(!infile) {
        cout << "File Error 404!";
    }
    while(infile >> num){
        cout << num << " ";
    }
    infile.close();
    return 0;
}