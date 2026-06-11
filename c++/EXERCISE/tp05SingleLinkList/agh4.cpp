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
    ls->head = NULL;
    ls->tail = NULL;
    return ls;
}

void addtoEnd(List *ls, int newdata) {
    Element *tmp = new Element;
    tmp->data = newdata;
    tmp->next = NULL;
    if(ls->n == 0) {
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
    while(tmp != NULL) {
        cout << tmp->data << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int main() {
    List *L1 = createEmptyList();
    addtoEnd(L1, 5);
    addtoEnd(L1, 5);
    addtoEnd(L1, 5);
    addtoEnd(L1, 5);
    addtoEnd(L1, 5);
    addtoEnd(L1, 5);
    displayList(L1);
    return 0;
}