#include <iostream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void SortBubble(int arr[], int size) {
    bool state;
    for(int i = 0; i < size - 1; i++) {
        state = false;
        for(int j = 0; j < size - i - 1; j++) { // bubble j < size - 1
            if(arr[j] > arr[j+1]) {
                swap(&arr[j], &arr[j+1]);
                state = true;
            }
        }
        if(state == false) {
            break;
        }
    }
}

int main() {
    int arr[4] = {7, 6, 4, 3};
    SortBubble(arr, 4);
    for(int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}