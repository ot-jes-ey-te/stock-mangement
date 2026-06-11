#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
};

struct Queue {
    int n;
    Element *front;
    Element *rear;
};

Queue *createEmptyQueue() {
    Queue *q = new Queue;
    q->n = 0;
    q->front = nullptr;
    q->rear = nullptr;
    return q;
}

void Enqueue(Queue *q, int data) {
    Element *ele = new Element;
    ele->data = data;
    ele->next = nullptr;
    if(q->n == 0) {
        q->front = ele;
        q->rear = ele;
    } else {
        q->rear->next = ele;
        q->rear = ele;
    }
    q->n++;
}

void Dequeue(Queue *q) {
    if(q->n == 0) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Element *tmp = q->front;
    q->front = q->front->next;
    if(q->n == 1) {
        q->front = nullptr;
        q->rear = nullptr;
    }
    delete tmp;
    q->n--;
}

void DisplayQueue(Queue *q) {
    Element *tmp = q->front;
    while(tmp != nullptr) {
        cout << tmp->data << " -> ";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Queue *Q1 = createEmptyQueue();
    Enqueue(Q1, 10);
    Enqueue(Q1, 20);
    Enqueue(Q1, 60);
    Enqueue(Q1, 80);
    DisplayQueue(Q1);
    Dequeue(Q1);
    Dequeue(Q1);
    DisplayQueue(Q1);
    return 0;
} 