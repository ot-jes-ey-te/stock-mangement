/*
5. Create a function that removes all even elements from the 
Stack in exercise 2.
▪Original stack: 1 2 3 4 5
▪After removing all even numbers from the stack: 1 3 5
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
    return s->top == NULL;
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
void deleteEven(Stack *s) {
    Stack *tmp = createEmptyStack();
    while(!isEmpty(s)) {
        int value = s->top->data;
        pop(s);
        if(value % 2 != 0) {
            push(tmp, value);
        }
    }
    while(!isEmpty(tmp)) {
        int value = tmp->top->data;
        pop(tmp);
        push(s, value);
    }
    delete tmp;
}
//---------------------------------------------

int main() {
    Stack *S1 = createEmptyStack();
    push(S1, 5);
    push(S1, 4);
    push(S1, 3);
    push(S1, 2);
    push(S1, 1);
    cout << "Original Stack: ";
    displayStack(S1);
    deleteEven(S1);
    cout << "After removing all even numbers from the stack: ";
    displayStack(S1);
    return 0;
}