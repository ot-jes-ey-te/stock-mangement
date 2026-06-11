#include <iostream>
using namespace std;

const int SIZE = 10;

struct Queue {
    int front;
    int rear;
    int Q[SIZE];
};

void createEmptyQueue(Queue &q) {
    q.front = -1;
    q.rear = -1;
}

bool isEmpty(Queue &q) {
    return (q.front == -1 || q.front > q.rear);
}

bool isFull(Queue &q) {
    return(q.rear == SIZE - 1);
}

void enqueue(Queue &q, int data) {
    if(isFull(q)) {
        cout << "Cannot add data. Queue is full!" << endl;
        return;
    }
    if(isEmpty(q)) {
        q.front = 0;
        q.rear = 0;
    } else {
        q.rear++;
    }
    q.Q[q.rear] = data;
}

int dequeue(Queue &q) {
    if(isEmpty(q)) {
        cout << "Cannot dequeue. Queue is empty!" << endl;
        return -1;
    }
    cout << "Dequeue: " << q.Q[q.front] << endl;
    int value = q.Q[q.front];
    q.Q[q.front] = 0;
    if(q.front == q.rear) {
        q.front = q.rear = -1;
    } else {
        q.front++;
    }
    return value;
}

void displayQueue(Queue &q) {
    if(isEmpty(q)) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue: ";
    for(int i = q.front; i <= q.rear; i++) {
        cout << q.Q[i] << " ";
    }
    cout << endl;
}

int size(Queue &q) {
    if(isEmpty(q)) {
        return 0;
    } else {
        return (q.rear - q.front + 1);
    }
}

int main() {
    Queue Q1;
    createEmptyQueue(Q1);
    enqueue(Q1, 10);
    enqueue(Q1, 20);
    enqueue(Q1, 70);
    enqueue(Q1, 60);
    enqueue(Q1, 50);
    displayQueue(Q1);
    dequeue(Q1);
    dequeue(Q1);
    dequeue(Q1);
    displayQueue(Q1);
    return 0;
}