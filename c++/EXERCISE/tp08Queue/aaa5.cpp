/*
5. Create a queue that can schedule a set of priority tasks. 
Each task is just to display a message on the screen. Table 1 
shows about tasks and their descriptions (used for displaying message).
Suppose that, the queue contains Task4, Task1, Task3, and Task2 
(Task 4 is the first task in the queue, Task 1 is the second task 
in the queue, so on and so forth).
Write a program to ask user “Do you want to activate a task in your 
queue now?”. When the user say ‘yes’, activate the task by calling to
dequeue function of the queue. Keep asking user until there is no 
task remained in the queue.
*/

#include <iostream>
using namespace std;

struct Element {
    string task;
    Element *next;
};

struct Queue {
    int n = 0;
    Element *front;
    Element *rear;
};

Queue *createEmptyQueue() {
    Queue *que = new Queue;
    que->n = 0;
    que->front = nullptr;
    que->rear = nullptr;
    return que;
};

int countQue = 0;
void Enqueue(Queue *que, string task) {
    Element *ele = new Element;
    ele->task = task;
    ele->next = nullptr;
    if(que->n == 0) {
        que->front = ele;
        que->rear = ele;
    } else {
        que->rear->next = ele;
        que->rear = ele;
    }
    que->n++;
    countQue++;
}

void Dequeue(Queue *que) {
    if(que->n == 0) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Element *tmp = que->front;
    cout << tmp->task << endl;
    que->front = que->front->next;
    if(que->front == nullptr) {
        que->rear == nullptr;
    }
    delete tmp;
    que->n--;
}

int main() {
    Queue* Q1 = createEmptyQueue();
    Enqueue(Q1, "Doing task 4 ..... DONE!");
    Enqueue(Q1, "Doing task 1 ..... DONE!");
    Enqueue(Q1, "Doing task 3 ..... DONE!");
    Enqueue(Q1, "Doing task 2 ..... DONE!");
    string answer;
    int count = 0;
    while(count != countQue) {
        cout << "Do you want to activate a task in your queue now? ";
        cin >> answer;
        if(answer == "yes") {
            Dequeue(Q1);
            count++;
        }
        else {
            cout << "Task not activated." << endl;
        }
    }
    cout << "All tasks completed!" << endl;
    return 0;
}