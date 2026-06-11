#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

struct Data {
    int id;
    string name;
    char gender;
    string DoB;
};

void swap(int *a, int *b);
void SortByID(Data arr[], int count);

int main() {
    ifstream infile("ddd3data.csv");

    if (!infile) {
        cout << "Cannot open file!" << endl;
        return 1;
    }

    Data arr[100];
    int count = 0;

    string line, temp;
    getline(infile, line);

    while (getline(infile, line)) {
        stringstream ss(line);

        getline(ss, temp, ',');
        arr[count].id = stoi(temp);

        getline(ss, arr[count].name, ',');

        getline(ss, temp, ',');
        arr[count].gender = temp[0];

        getline(ss, arr[count].DoB, ',');

        count++;
    }

    infile.close();

    cout << "ID\tName\tGender\tDoB" << endl;
    cout << "----------------------------------" << endl;

    for (int i = 0; i < count; i++) {
        cout << arr[i].id << "\t"
             << arr[i].name << "\t"
             << arr[i].gender << "\t"
             << arr[i].DoB << endl;
    }
    cout << "After sort: " << endl;
    SortByID(arr, count);
     for (int i = 0; i < count; i++) {
        cout << arr[i].id << "\t"
             << arr[i].name << "\t"
             << arr[i].gender << "\t"
             << arr[i].DoB << endl;
    }
    return 0;
}

void swap(int *a, int *b) {
    int temp = *b;
    *a = *b;
    *b = temp;
}

void SortByID(Data arr[], int count) {
    bool state;
    for(int i = 0; i < count - 1; i++) {
        state = false;
        for(int j = 0; j < count - i - 1; j++) { // bubble j < size - 1
            if(arr[j].id > arr[j+1].id) {
                swap(&arr[j].id, &arr[j+1].id);
                state = true;
            }
        }
        if(state == false) {
            break;
        }
    }
}