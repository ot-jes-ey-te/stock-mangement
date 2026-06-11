#include <iostream>
using namespace std;

struct Element {
    string id;
    Element *next;
};

struct Queue {
    int n;
    Element *front;
    Element *rear;
};

// Create Empty Queue
Queue *createEmptyQueue() {
    Queue *que = new Queue;
    que->n = 0;
    que->front = nullptr;
    que->rear = nullptr;
    return que;
}

// Check Empty
bool isEmpty(Queue *que) {
    return que->n == 0;
}

// Enqueue
void Enqueue(Queue *que, string id) {
    Element *ele = new Element;
    ele->id = id;
    ele->next = nullptr;

    if(isEmpty(que)) {
        que->front = ele;
        que->rear = ele;
    } 
    else {
        que->rear->next = ele;
        que->rear = ele;
    }

    que->n++;
}

// Dequeue
void Dequeue(Queue *que) {
    if(isEmpty(que)) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Element *ele = que->front;

    cout << ele->id << " removed from queue." << endl;

    que->front = que->front->next;

    if(que->front == nullptr) {
        que->rear = nullptr;
    }

    delete ele;
    que->n--;
}

// Display Queue
void DisplayQueue(Queue *que) {
    if(isEmpty(que)) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Element *ele = que->front;

    cout << "front -> ";

    while(ele != nullptr) {
        cout << ele->id << " -> ";
        ele = ele->next;
    }

    cout << "rear" << endl;
}

// Main
int main() {
    Queue *Q1 = createEmptyQueue();

    Enqueue(Q1, "007");
    Enqueue(Q1, "020");
    Enqueue(Q1, "111");
    Enqueue(Q1, "777");

    cout << "Before Dequeue: ";
    DisplayQueue(Q1);

    Dequeue(Q1);

    cout << "After Dequeue: ";
    DisplayQueue(Q1);

    return 0;
}