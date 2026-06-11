#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
};

struct Queue {
    int n = 0;
    Element *front;
    Element *rear;
};

// Create empty queue
Queue *createEmptyQueue() {
    Queue *q = new Queue;
    q->n = 0;
    q->front = nullptr;
    q->rear = nullptr;
    return q;
}

// Enqueue (insert at rear)
void enqueue(Queue *q, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
    tmp->next = nullptr;

    if (q->n == 0) {
        q->front = q->rear = tmp;
    } else {
        q->rear->next = tmp;
        q->rear = tmp;
    }
    q->n++;
}

// Dequeue (remove from front)
void dequeue(Queue *q) {
    if (q->n == 0) {
        cout << "Queue is empty\n";
        return;
    }

    Element *tmp = q->front;
    q->front = q->front->next;

    if (q->front == nullptr)
        q->rear = nullptr;

    delete tmp;
    q->n--;
}

// Display queue
void displayQueue(Queue *q) {
    Element *tmp = q->front;
    while (tmp != nullptr) {
        cout << tmp->data << " -> ";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

// Main
int main() {
    Queue *q = createEmptyQueue();

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);

    displayQueue(q);

    dequeue(q);
    displayQueue(q);

    return 0;
}