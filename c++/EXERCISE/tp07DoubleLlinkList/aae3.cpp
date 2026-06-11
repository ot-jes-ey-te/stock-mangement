/*
3.	Using the doubly linked list from problem above. 
Create functions to delete the element from the list: 
(1) delete one element from beginning, (2) delete one 
element from the end of the list, (3) delete one element 
at the position. Display all data in the list. 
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
    e->next = ls->head;

    if (ls->head != nullptr) {
        ls->head->prev = e;
    } else {
        ls->tail = e;
    }

    ls->head = e;
    ls->n++;
}

void addToEnd(List *ls, int newdata) {
    Element *e = new Element;
    e->data = newdata;
    e->next = nullptr;
    e->prev = ls->tail;

    if (ls->tail != nullptr) {
        ls->tail->next = e;
    } else {
        ls->head = e;
    }

    ls->tail = e;
    ls->n++;
}

void addAtPosition(List *ls, int value, int pos) {
    if(pos < 0 || pos > ls->n) {
        cout << "Invalid position!" << endl;
        return;
    }
    if(pos == 0) {
        addToBegin(ls, value);
        return;
    }
    if(pos == ls->n) {
        addToEnd(ls, value);
        return;
    }

    Element *temp = ls->head;
    for(int i = 0; i < pos - 1; i++) {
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
    Element *tmp = ls->head;
    while (tmp != nullptr) {
        cout << tmp->data << "<->";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

void deleteFromBegin(List *ls) {
    if(ls->head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Element *temp = ls->head;

    if(ls->head == ls->tail) {
        ls->head = ls->tail = nullptr;
    } {
        ls->head = ls->head->next;
        ls->head->prev = nullptr;
    }

    delete temp;
    ls->n--;
}

void deleteFromEnd(List *ls) {
    if(ls->tail == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Element *temp = ls->tail;

    if(ls->tail == ls->head) {
        ls->tail = ls->head = nullptr;
    } else {
        ls->tail = ls->tail->prev;
        ls->tail->next = nullptr;
    }

    delete temp;
    ls->n--;
}

void deleteAtPosition(List *ls, int pos) {
    cout << "Deleted position: " << pos << endl;
    if(pos < 0 || pos >= ls->n) {
        cout << "Invalid position!" << endl;
        return;
    }

    if(pos == 0) {
        deleteFromBegin(ls);
        return;
    }

    if(pos == ls->n - 1) {
        deleteFromEnd(ls);
        return;
    }
// 0 1 2 3 4 5 
    Element *temp = ls->head;

    for(int i = 0; i < pos - 1 ; i++) {
        temp = temp->next;
    }
/*
temp = 0 and pos = 4
i = 0 , 1
i = 1 , 2
i = 2 , temp = 3

*/
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
/*
temp->prev = 2, temp->prev->next = temp->next = 4
temp->next = 4, temp->next->prev = temp->prev = 2
*/
    delete temp;
    ls->n--;
}

int main() {
    List *l1 = createEmptyList();

    addToEnd(l1, 10);
    addToEnd(l1, 20);
    addToEnd(l1, 30);
    addToEnd(l1, 40);
    addToEnd(l1, 50);

    displayList(l1);

    deleteFromBegin(l1);
    displayList(l1);

    deleteFromEnd(l1);
    displayList(l1);

    deleteAtPosition(l1, 2);
    displayList(l1);

    return 0;
}