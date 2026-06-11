#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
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
    return 0;
}

void addtoEnd(List *ls, int data) {
    Element *e = new Element;
    e->data = data;
    e->next = nullptr;
    if(ls->n = 0) {
        ls->head = e;
        ls->tail = e;
    } else {
        ls->tail->next = e;
        ls->tail = e;
    }
    ls->n++;
}

void addtoBegin(List *ls, int data) {
    Element *e = new Element;
    e->data = data;
    e->next = nullptr;
    if (ls->n == 0) {
        ls->head  = e;
        ls->tail  = e;
    } else {
        e->next = ls->head;
        ls->head  = e;
    }
    ls->n++;
}

void displayList(List *ls) {
    Element *e = ls->head;
    while(e != nullptr) {
        cout << e->data << " ";
        e = e->next;
    }
    cout << endl;
}