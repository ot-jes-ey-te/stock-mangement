/*
6. At a restaurant, customers are waiting to be served. Create a queue as singly 
linked list that can store customer. Each customer has name, sex and phone number.
The program provides a menu of choices that a user can use to do some operations 
on the queue. The operations are:
A. enqueue a customer (add a customer to queue),
B. dequeue a customer (remove a customer from queue),
C. display all customers’ info in the queue and
D. exit the program.
Each time the function dequeue is called, display this message “Serving customer, 
[name]! ”. The program keeps running until the user choose choice number 4 to exit.
*/

#include <iostream>
using namespace std;

void menu() {
    cout << "[1]. Add a customer to the queue" << endl;
    cout << "[2]. Remove a customer from the queue" << endl;
    cout << "[3]. Display queue" << endl;
    cout << "[4]. Exit program" << endl;
}

struct Element {
    string name;
    char sex;
    string phone_number;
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

void Enqueue(Queue *que) {

    string name;
    char sex;
    string phone_number;

    cout << "Enter your name: "; 
    cin >> name;
    cout << "Enter your sex(M/F): ";
    cin >> sex;
    cout << "Enter your phone number: ";
    cin >> phone_number;

    Element *ele = new Element;
    ele->name = name;
    ele->sex = sex;
    ele->phone_number = phone_number;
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

void Dequeue(Queue *que) {
    if(que->n == 0) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Element *tmp = que->front;
    que->front = que->front->next;
    if(que->front == nullptr) {
        que->rear == nullptr;
    }
    delete tmp;
    que->n--;
}

void displayQueue(Queue *que) {
    Element *tmp = que->front;
    while(tmp != nullptr) {
        cout << tmp->name << "\t"
             << tmp->sex << "\t"
             << tmp->phone_number << endl;
        tmp = tmp->next;
    }   
}

int main() {
    Queue *Q1 = createEmptyQueue();
    int choice;
    while(true) {
        menu();
        cout << "Enter your choice: ";
        cin >> choice;
        if(choice == 1) {
            Enqueue(Q1);
            cout << "Add to the queue completed." << endl;
        } else if(choice == 2) {
            Dequeue(Q1);
            cout << "Delete from the queue completed." << endl;
        } else if(choice == 3) {
            cout << "Name\tSex\tPhone Number" << endl;
            displayQueue(Q1);
        } else {
            cout << "Exit program..." << endl;
            break;
        }
    }
    return 0;
}