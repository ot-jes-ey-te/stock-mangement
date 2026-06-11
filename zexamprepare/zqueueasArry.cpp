#include <iostream>
using namespace std;

int const SIZE = 5;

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
    Queue *que = new Queue;
    que->n = 0;
    que->front = nullptr;
    que->rear = nullptr;
    return que;
}

bool isEmpty(const Queue *que) {
    return que->n == 0;
}

int getSize(const Queue *que) {
    return que->n;
}

int front(const Queue *que) {
    if(isEmpty(que)) {
        return -1;
    }
    return que->front->data;
}

int rear(const Queue *que) {
    if(isEmpty(que)) {
        return -1;
    }
    return que->rear->data;
}

int Enqueue(Queue *que, int data) {
    Element *ele = new Element;
    int value = que->rear->data;
    ele->data = data;
    ele->next = nullptr;
    if(que->n == 0) {
        que->front = ele;
        que->rear = ele;
    } else {
        que->rear->next = ele;
        que->rear = ele;
    }
    que->n++;
}

int Dequeu(Queue *que, int data) {
    if(isEmpty(que)) {
        cout << "Queue is empty!" << endl;
        return -1;
    }
    Element *tmp = que->front;
    que->front->next = que->front;
    if(que->front == nullptr) {
        que->rear = nullptr;
    } 
    delete tmp;
    que->n--;
}

void displayQueue(Queue *que) {
    Element *tmp = que->front;
    while(tmp != nullptr) {
        cout << tmp->data << " -> ";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

