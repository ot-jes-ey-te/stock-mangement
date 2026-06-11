#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
};

struct List {
    int n = 0;
    Element *head;
    Element *tail;
};

List *createEmptyList() {
    List *ls = new List;
    ls->n    = 0;
    ls->head = NULL;
    ls->tail = NULL;
    return ls;
}

void insertToEnd(List *ls, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
    tmp->next = NULL;

    if (ls->n == 0) {
        ls->head = tmp;
        ls->tail = tmp;
    } else {
        ls->tail->next = tmp;
        ls->tail = tmp;
    }
    ls->n++;
}

void displayList(List *ls) {
    Element *tmp = ls->head;
    while (tmp != NULL) {
        cout << tmp->data << "->";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}


int main() {
    List *L1 = createEmptyList();
    for(int i = 65; i <= 90; i++) {
        insertToEnd(L1, i);
    }
    displayList(L1);
    return 0;
}