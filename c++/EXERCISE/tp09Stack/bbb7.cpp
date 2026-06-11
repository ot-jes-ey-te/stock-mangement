/*
7. Create a function that finds the second highest element of a 
Stack in exercise 2.
*/

#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
};

struct Stack {
    int n;
    Element *top;
};

Stack *createEmptyStack() {
    Stack *s = new Stack;
    s->n = 0;
    s->top = nullptr;
    return s;
}

bool isEmpty(Stack *s) {
    return s->top == nullptr;
}

void push(Stack *s, int data) {
    Element *ele = new Element;
    ele->data = data;
    ele->next = s->top;
    s->top = ele;
    s->n++;
}

void pop(Stack *s) {
    if(isEmpty(s)) {
        cout << "Stack is Empty!" << endl;
        return;
    }
    Element *tmp = s->top;
    s->top = s->top->next;
    delete tmp;
    s->n--;
}

void displayStack(Stack *s) {
    if(isEmpty(s)) {
        cout << "Stack is Empty!" << endl;
        return;
    }
    Element *tmp = s->top;
    while(tmp != nullptr) {
        cout << tmp->data << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int FindMax(Stack *s) {
    Element *tmp = s->top;
    int max = s->top->data;
    while(tmp != NULL) {
        if(max < tmp->data) {
            max = tmp->data;
        }
        tmp = tmp->next;
    }
    return max;
}

//---------------------------------------------
int FindSecondMix(Stack *s) {
    Element *tmp = s->top;
    int max = FindMax(s);
    int secondmax = s->top->data;
    while(tmp != nullptr) {
        if(tmp->data != max) {
            if(secondmax < tmp->data) {
                secondmax = tmp->data;
            }
        }
        tmp = tmp->next;
    }
    return secondmax;
}
//---------------------------------------------

int main() {
    Stack *S1 = createEmptyStack();
    push(S1, 10);
    push(S1, 70);
    push(S1, 50);
    push(S1, 20);
    push(S1, 30);
    displayStack(S1);
    cout << "The second hightest number in Stack is " << FindSecondMix(S1);
    return 0;
}