/*
Count Words in File
Open a file text.txt
Count how many words are inside the file
Display the total word count
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string word;
    ifstream infile;
    infile.open("qwe4text.txt");
    if(!infile) {
        cout << ("File Error 404!");
        return 1;
    }
    while(getline(infile, word)) {
        cout << word << endl;
    }
    infile.close();
    return 0;
}