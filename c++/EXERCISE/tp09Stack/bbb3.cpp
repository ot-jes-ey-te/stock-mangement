/*
3. Create a function that removes all elements from 
the Stack in Exercise 2.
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
    return s->n == 0;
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
        cout << "Stack is empty!" << endl;
        return;
    }
    Element *tmp = s->top;
    s->top = s->top->next;
    delete tmp;
    s->n--;
}

void displayStack(Stack *s) {
    if(isEmpty(s)) {
        cout << "Stack is empty!" << endl;
        return;
    }
    Element *tmp = s->top;
    while(tmp != nullptr) {
        cout << tmp->data << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

//---------------------------------------------
void clearStack(Stack *s) {
    while(!isEmpty(s)) {
        pop(s);
    }
    cout << "Remove all element complete." << endl;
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
    pop(S1);
    pop(S1);
    displayStack(S1);
    clearStack(S1);
    displayStack(S1);
}
