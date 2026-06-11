/*
1.	Create an element structure and a list structure that can store a list of 
integer numbers. Create 4 functions to i) Create an empty list, ii) 
Add a number to begin of list, iii) Add a number to end of list, iv) Add 
a number to specific position in the list, and v) display list.
*/

#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
    Element *prev;
};

struct List {
    int n;
    Element *head;
    Element *tail;
};

List *createEmptyList() {
    List *ls = new List;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

void addToBegin(List *ls, int newdata) {
    Element *e = new Element;
    e->data = newdata;
    e->prev = nullptr;
    e->next = nullptr;

    if(ls->n == 0) {
        ls->head = e;
        ls->tail = e;
    } else {
        e->next = ls->head;
        ls->head->prev = e;
        ls->head = e; 
    }
     
    ls->n++;
}

void addToEnd(List *ls, int newdata) {
    Element *e = new Element;
    e->data = newdata;
    e->next = nullptr;
    e->prev = nullptr;

    if(ls->n == 0) {
        ls->head = e;
        ls->tail = e;
    } else {
        e->prev = ls->tail;
        ls->tail->next = e;
        ls->tail = e;
    }

    ls->n++;
}

void addAtPosition(List *ls, int value, int pos) {
    if (pos < 0 || pos > ls->n) {
        cout << "Invalid position!" << endl;
        return;
    }
    if (pos == 0) {
        addToBegin(ls, value);
        return;
    }
    if (pos == ls->n) {
        addToEnd(ls, value);
        return;
    }

    Element *temp = ls->head;
    for (int i = 0; i < pos - 1; i++) {
        temp = temp->next;
    }
    Element *node = new Element;
    node->data = value;
    node->next = temp->next;
    node->prev = temp;
    temp->next->prev = node;
    temp->next = node;
    ls->n++;
}

void displayList(List *ls) {
    Element *temp = ls->head;
    cout << "Forward: ";
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void displayReverse(List *ls) {
    Element *temp = ls->tail;
    cout << "Backward: ";
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}

int main() {
    List *l1 = createEmptyList();

    addToBegin(l1, 10);
    addToBegin(l1, 5);
    addToEnd(l1, 20);
    addAtPosition(l1, 15, 2);

    displayList(l1);
    displayReverse(l1);

    return 0;
}