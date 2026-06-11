#include <iostream>
#include <fstream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

//a. Sort using selection sort algorithm
void selectionSort(int arr[], int size) {
    int i, j, minIndex;
    for(i = 0; i < size; i++) {
        minIndex = i;
        for(j = i + 1; j < size; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(&arr[minIndex], &arr[i]);
    }
}

//b. Sort using bubble sort algorithm
void SortBubble(int arr[], int size) {
    bool state;
    for(int i = 0; i < size - 1; i++) {
        state = false;
        for(int j = 0; j < size - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                state = true;
            }
        }
        if(state == false) {
            break;
        }
    }
}

//c. Sort using insertion sort algorithm
void insertionSort(int arr[], int size) {
    for(int i = 1; i < size; i++) {
        int temp = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}

int main() {
    ifstream infile;
    infile.open("ddd2.txt");
    int count = 0;
    int arr[100];
    while(infile >> arr[count]) {
        count++;
    }
    infile.close();
    cout << "Number: ";
    for(int i = 0; i < count; i++) {
        cout << arr[i] << " ";
    }

    ofstream outfile1;
    outfile1.open("ddd2selection.txt");
    selectionSort(arr, count);
    outfile1 << "Using selection sort slgorithm: ";
    for(int i = 0; i < count; i++) {
        outfile1 << arr[i] << " ";
    }
    outfile1.close();

    ofstream outfile2;
    outfile2.open("ddd2bubble.txt");
    SortBubble(arr, count);
    outfile2 << "Using bubble sort slgorithm: ";
    for(int i = 0; i < count; i++) {
        outfile2 << arr[i] << " ";
    }
    outfile2.close();

    ofstream outfile3;
    outfile3.open("ddd2insertion.txt");
    selectionSort(arr, count);
    outfile3 << "Using insertion sort slgorithm: ";
    for(int i = 0; i < count; i++) {
        outfile3 << arr[i] << " ";
    }
    outfile3.close();
    return 0;
}