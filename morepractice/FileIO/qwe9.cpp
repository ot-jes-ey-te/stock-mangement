/*
Append Data
Open file log.txt
Add new message without deleting old content
Use ios::app
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number to app in log: ";
    cin >> num;
    ofstream outfile;
    outfile.open("qwe9log.txt", ios::app);
    outfile << num << endl;
    outfile.close();
    cout << "Done!";
    return 0;
}