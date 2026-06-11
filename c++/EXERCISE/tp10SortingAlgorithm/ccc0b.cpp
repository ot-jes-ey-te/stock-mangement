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

int main() {
    int arr[4] = {3, 7, 8, 1};
    SortBubble(arr, 4);
    for(int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
