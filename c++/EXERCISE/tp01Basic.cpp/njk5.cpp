/*
5. Write a C++ program to convert a minute to a time format 
which consists of hour, minute, and second (h:m:s). A user 
is required to input a minute.
Hours = minutes / 60
Remainderminutes = minutes % 60
Seconds = remainderminutes * 60
*/

#include <iostream>
using namespace std;

int main() {
    int hour;
    int remaindmin;
    int seconds = 0;

    int minutes;

    cout << "Enter the minutes: ";
    cin >> minutes;

    hour = minutes / 60;
    remaindmin = minutes % 60;

    cout << "The result is: " << hour << ":" << remaindmin << ":" << seconds;
    return 0;
}