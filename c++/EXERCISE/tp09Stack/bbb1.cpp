/*
1. Create an implementation of Stack as Array. 
Create the variable and functions as below
▪const int SIZE = 3;
▪int stack[SIZE];
▪int top = -1;
▪bool isEmpty();
▪bool isFull();
▪void push(int data);
▪void pop();
▪void display();
*/

#include <iostream>
using namespace std;

const int SIZE = 3;
int stack[SIZE];
int top = -1;

bool isEmpty() {
    return top == -1;
}

bool isFull() {
    return top == SIZE - 1;
}

void push(int data) {
    if(isFull()) {
        cout << "Stack is full!" << endl; 
    } else {
        top++;
        stack[top] = data;
        cout << data << " push into stack." << endl;
    }
}

void pop() {
    if(isEmpty()) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << stack[top] << " popped from stack." << endl;
        top--;
    }
}

void display() {
    if(isEmpty()) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << "Stack elements: ";
        for(int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    
    push(40);

    pop();
    pop();

    display();
    return 0;
}