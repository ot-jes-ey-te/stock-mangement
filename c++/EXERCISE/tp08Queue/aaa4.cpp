/*
4. Create an implementation of Queue as Linked list. Functions in queues are: 
create an empty queue, enqueue, dequeue, search data in queue, display queue. 
Make it as a header file (MyQueue.h) and create a main program to test the header. 
Hint: You can reuse the Single Linked List code and rename the operations and 
variables to the terms used by Queue.
*/

#include <iostream>
using namespace std;

struct Number {
    int data;
    Number *next;
};

struct Queue {
    int n;
    Number *front;
    Number *rear;
};
 
Queue *creatEmptyQueue() {
    Queue *q = new Queue;
    q->n = 0;
    q->front = nullptr;
    q->rear = nullptr;
    return q;
}

void Enqueue(Queue *q, int data) {
    Number *e = new Number;
    e->data = data;
    e->next = nullptr;

    if(q->n == 0) {
        q->front = e;
        q->rear = e;
    } else {
        q->rear->next = e;
        q->rear = e;
    }

    q->n++;
}

void DisplayQueue(Queue *q) {
    Number *e = q->front;
    cout << "front -> ";
    while(e != nullptr) {
        cout << e->data << " -> ";
        e = e->next;
    }
    cout << "NULL <- rear" << endl;
}

int main() {
    Queue *Q1 = creatEmptyQueue();

    Enqueue(Q1, 2);
    Enqueue(Q1, 4);
    Enqueue(Q1, 6);
    Enqueue(Q1, 7);
    Enqueue(Q1, 9);

    DisplayQueue(Q1);

    return 0;
}                  