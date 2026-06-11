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
    ls->n == 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

void addTobegin(List *ls, int Data) {
    Element *ele = new Element;
    ele->data = Data;
    ele->prev = nullptr;
    ele->next = ls->head;
    if(ls->n == 0) {
        ls->head = ele;
        ls->tail = ele;
    } else {
        ls->head->prev = ele;
        ls->head = ele;
    }
    ls->n++;
}

void addToEnd(List *ls, int Data) {
    Element *ele = new Element;
    ele->data = Data;
    ele->prev = ls->tail;
    ele->next = nullptr;
    if(ls->n == 0) {
        ls->head = ele;
        ls->tail = ele;
    } else {
        ls->tail->next = ele;
        ls->tail = ele;
    }
    ls->n++;
}

void deletefromBegin(List *ls) {
    if(ls->n == 0) {
        cout << "List is empty!" << endl;
        return;
    }
    Element *curr = ls->head;
    if(ls->head == ls->tail) {
        ls->head = nullptr;
        ls->tail = nullptr;
    } else {
        ls->head = ls->head->next;
        ls->head->prev = nullptr;
    }
    delete curr;
    ls->n--;
}

void deletefromBegin(List *ls) {
    if(ls->n == 0) {
        cout << "List is empty!" << endl;
        return;
    }
    Element *curr = ls->tail;
    if(ls->head == ls->tail) {
        ls->head = nullptr;
        ls->tail = nullptr;
    } else {
        ls->tail = ls->tail->prev;
        ls->tail->next = nullptr;
    }
    delete curr;
    ls->n--;
}

void displayforward(List *ls) {
    Element *tmp = ls->head;
    while(tmp != nullptr) {
        cout << tmp->data << " <-> ";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

void displaybackward(List *ls) {
    Element *tmp = ls->tail;
    while(tmp != nullptr) {
        cout << tmp->data << " <-> ";
        tmp = tmp->prev;
    }
    cout << "NULL" << endl;
}

int main() {
    List *L1 = createEmptyList();
    addTobegin(L1, 5);
    addTobegin(L1, 2);
    addTobegin(L1, 7);
    addTobegin(L1, 6);
    cout << "Before deleted: ";
    displayList(L1);
    cout << "After deleted: ";
    deletebyPosition(L1, 2);
    displayList(L1);
    List *L2 = createEmptyList();
    addToEnd(L2, 8);
    addToEnd(L2, 7);
    addToEnd(L2, 5);
    addToEnd(L2, 1);
    cout << "Before deleted: ";
    displayList(L2);
    cout << "After deleted: ";
    deletefromEnd(L2);
    displayList(L2);
    return 0;
}