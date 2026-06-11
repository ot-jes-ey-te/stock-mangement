/*
3. Write a program that can implement the Queue data structure as linked list. 
Create a function to initialize an empty queue. Let’s assume that this queue 
stores ID of task operations.
*/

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

Queue *creatEmptyQueue() {
    Queue *que = new Queue;
    que->n = 0;
    que->front = nullptr;
    que->rear = nullptr;
    return que;
}

// insert to end = rear
void Enqueue(Queue *que, string id) {
    Element *ele = new Element;
    ele->id = id;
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

// delete from begin = front
void Dequeue(Queue *que) {
    if(que->n == 0) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Element *ele = que->front;
    que->front = que->front->next;

    if(que->front == nullptr) {
        que->rear = nullptr;
    }

    delete ele;
    que->n--;
}

void DisplayQueue(Queue *que) {
    Element *ele = que->front;
    cout << "front -> ";
    while(ele != nullptr) {
        cout << ele->id << " -> ";
        ele = ele->next;
    }
    cout << "rear" << endl;
}

int main() {
    Queue *Q1 = creatEmptyQueue();

    Enqueue(Q1, "007");
    Enqueue(Q1, "020");
    Enqueue(Q1, "111");
    Enqueue(Q1, "777");

    cout << "Before Dequeue: ";
    DisplayQueue(Q1);

    Dequeue(Q1);

    cout << "Atfer Dequeue: "; 
    DisplayQueue(Q1);
    return 0;
}