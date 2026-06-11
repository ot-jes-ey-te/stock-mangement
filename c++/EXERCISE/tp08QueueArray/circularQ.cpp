#include <iostream>
using namespace std;

#define MAX 5

struct CircularQueue {
    int arr[MAX];
    int front;
    int rear;
};

// Create Empty Queue
void createQueue(CircularQueue &q) {
    q.front = -1;
    q.rear = -1;
}

// Check Empty
bool isEmpty(CircularQueue q) {
    return (q.front == -1);
}

// Check Full
bool isFull(CircularQueue q) {
    return ((q.rear + 1) % MAX == q.front);
}

// Enqueue
void enqueue(CircularQueue &q, int value) {
    if (isFull(q)) {
        cout << "Queue is Full!" << endl;
        return;
    }

    // First element
    if (isEmpty(q)) {
        q.front = 0;
        q.rear = 0;
    }
    else {
        q.rear = (q.rear + 1) % MAX;
    }

    q.arr[q.rear] = value;

    cout << value << " inserted into queue." << endl;
}

// Dequeue
void dequeue(CircularQueue &q) {
    if (isEmpty(q)) {
        cout << "Queue is Empty!" << endl;
        return;
    }

    cout << q.arr[q.front] << " removed from queue." << endl;

    // Only one element
    if (q.front == q.rear) {
        q.front = -1;
        q.rear = -1;
    }
    else {
        q.front = (q.front + 1) % MAX;
    }
}

// Display Queue
void displayQueue(CircularQueue q) {
    if (isEmpty(q)) {
        cout << "Queue is Empty!" << endl;
        return;
    }

    cout << "Queue Elements: ";

    int i = q.front;

    while (true) {
        cout << q.arr[i] << " ";

        if (i == q.rear)
            break;

        i = (i + 1) % MAX;
    }

    cout << endl;
}

// Search Data
void searchQueue(CircularQueue q, int value) {
    if (isEmpty(q)) {
        cout << "Queue is Empty!" << endl;
        return;
    }

    int i = q.front;

    while (true) {
        if (q.arr[i] == value) {
            cout << value << " found in queue." << endl;
            return;
        }

        if (i == q.rear)
            break;

        i = (i + 1) % MAX;
    }

    cout << value << " not found in queue." << endl;
}

// Main Function
int main() {
    CircularQueue q;

    createQueue(q);

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 40);
    enqueue(q, 50);

    displayQueue(q);

    dequeue(q);
    dequeue(q);

    displayQueue(q);

    enqueue(q, 60);
    enqueue(q, 70);

    displayQueue(q);

    searchQueue(q, 30);
    searchQueue(q, 100);

    return 0;
}