#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
    Element *back;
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
    Element *ele = new Element;
    ele->data = newdata;
    ele->next = ls->head;
    ele->back = nullptr;
    if(ls->n == 0) {
        ls->head = ele;
        ls->tail = ele;
    } else {
        ls->head->back = ele;
        ls->head = ele;
    }
    ls->n++;
}

void addToEnd(List *ls, int newdata) {
    Element *e = new Element;
    e->data = newdata;
    e->next = nullptr;
    e->back = nullptr;
    if(ls->n == 0){
        ls->head = e;
        ls->tail = e;
    } else {
        e->back = ls->tail;
        ls->tail->next = e;
        ls->tail = e;
    }
    ls->n++;
}
//0 1 2 3 (8) 4 5 6 7 
void addposition(List *ls, int newdata, int pos){
    if ( ls->n == 0 || pos < 0 || pos <= ls->n){
        cout << "Invalid position!" << endl;
    }

    Element *add = ls->head;
    for(int i = 0; i < pos - 1; i++) {
        add = add->next;
    }
    // 1 2 3 add = 3
    Element *Ele = new Element;
    Ele->data = newdata;
    Ele->back = add;
    Ele->next = add->next;
    add->next->back = Ele;
    add->next = Ele;
    ls->n++;
}
void display(List *ls){
    Element *e = ls->head;
    while(ls->tail != nullptr){
        cout << e->data << " ";
        e = e->next;
    }
    cout << endl;
}

void deleteFromBegin(List *ls) {
    if(ls->head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    Element *temp = ls->head;

    if(ls->head == ls->tail) {
        ls->head = ls->tail = nullptr;
    } else {
        ls->head = ls->head->next;
        ls->head->back = nullptr;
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
        ls->tail = ls->tail->back;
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
    temp->back->next = temp->next;
    temp->next->back = temp->back;
/*
temp->back = 2, temp->back->next = temp->next = 4
temp->next = 4, temp->next->back = temp->back = 2
*/
    delete temp;
    ls->n--;
}

int main() {
    List *L1 = createEmptyList();
    for(int i = 0; i <= 10; i++) {
        addToEnd(L1, i);
    }
    display(L1);
    addposition(L1, 11, 5);
    display(L1);
    return 0;
}




