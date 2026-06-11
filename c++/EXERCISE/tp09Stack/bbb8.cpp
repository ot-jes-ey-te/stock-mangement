/*
8. Create a function that removes all duplicate elements from a 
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
void RemoveDuplicate(Stack *s) {
    Stack *tmp = createEmptyStack();
    while(!isEmpty(s)) {
        int value = s->top->data;
        pop(s);
        bool found = false;
        Element *cur = tmp->top;
        while(cur != nullptr) {
            if(cur->data == value) {
                found = true;
                break;
            }
            cur = cur->next;
        }
        if(!found) {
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
    push(S1, 1);
    push(S1, 1);
    push(S1, 2);
    push(S1, 2);
    push(S1, 3);
    push(S1, 3);
    displayStack(S1);
    RemoveDuplicate(S1);
    displayStack(S1);
    return 0;
}