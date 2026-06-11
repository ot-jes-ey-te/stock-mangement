/*
4.	Using the doubly linked list from problem above. 
a.	Give the minimum number in the list, 
b.	Give the maximum number in the list. 
*/

#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
    Element *prev;
};

struct List {
    int n = 0;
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

void addToBegin(List *ls, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
    tmp->prev = nullptr;
    tmp->next = ls->head;

    if(ls->head != nullptr) {
        ls->head->prev = tmp;
    } else
        ls->tail = tmp;

    ls->head = tmp;
    ls->n++;
}

void addToEnd(List *ls, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
    tmp->next = nullptr;
    tmp->prev = ls->tail;

    if(ls->tail != nullptr) {
        ls->tail->next = tmp;
    } else
        ls->head = tmp;

    ls->tail = tmp;
    ls->n++;
}

void displayList(List *ls) {
    Element *tmp = ls->head;
    while(tmp != nullptr) {
        cout << tmp->data << "<->";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

void giveTheMinimum(List *ls) {
    Element *tmp = ls->head;
    int min = tmp->data;
    while(tmp != nullptr) {
        if(min > tmp->data) {
            min = tmp->data;
        }
        tmp = tmp->next;
    }
    cout << "The minimum number from the List is " << min << endl;
}

void giveTheMiximum(List *ls) {
    Element *tmp = ls->head;
    int max = tmp->data;
    while(tmp != nullptr) {
        if(max < tmp->data) {
            max = tmp->data;
        }
        tmp = tmp->next;
    }
    cout << "The maximum number from the List is " << max << endl;
}

int main(){
    List *L1 = createEmptyList();

    addToBegin(L1, -5);
    addToBegin(L1, 20);
    addToBegin(L1, 45);
    addToEnd(L1, 5);
    addToEnd(L1, 7);
    addToEnd(L1, 56);
     
    displayList(L1);

    giveTheMinimum(L1);
    giveTheMiximum(L1);

    return 0;
}