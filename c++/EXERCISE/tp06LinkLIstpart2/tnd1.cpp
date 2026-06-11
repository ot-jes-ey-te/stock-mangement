/*
1. Create two linked list that are able to 
store list of English alphabets, 
one list for the small letters and
another list for the capital letters.
*/

#include <iostream>
using namespace std;

struct Element {
    char data;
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
    return ls;
}

void addtoEnd(List *ls, char data) {
    Element *e = new Element;
    e->data = data;
    e->next = nullptr;
    if(ls->n == 0) {
        ls->head = e;
        ls->tail = e;
    } else {
        ls->tail->next = e;
        ls->tail = e;
    }
    ls->n++;
}

void displayList(List *ls) {
    Element *e = ls->head;
    while(e != nullptr) {
        cout << e->data << " -> ";
        e = e->next;
    }
    cout << "NULL" << endl;
}

int main() {
    List *L1 = createEmptyList();
    cout << "Capital Letters: ";
    for(int i = 'A'; i <= 'Z'; i++) {
        addtoEnd(L1, i);
    }
    displayList(L1);
    List *L2 = createEmptyList();
    cout << "Small Letters: ";
    for(int i = 'a'; i <= 'z'; i++) {
        addtoEnd(L2, i);
    }
    displayList(L2);
    return 0;
}