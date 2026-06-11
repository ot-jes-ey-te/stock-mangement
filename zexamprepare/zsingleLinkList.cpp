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
    return ls;
}

void addTobegin(List *ls, int Data) {
    Element *ele = new Element;
    ele->data = Data;
    ele->next = nullptr;
    if(ls->n == 0) {
        ls->head = ele;
        ls->tail = ele;
    } else {
        ele->next = ls->head;
        ls->head = ele;
    }
    ls->n++;
}

void addToEnd(List *ls, int Data) {
    Element *ele = new Element;
    ele->data = Data;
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
    ls->head = curr->next;
    if(ls->n == 1) {
        ls->tail = nullptr;
    }
    delete curr;
    ls->n--;
}

void deletefromEnd(List *ls) {
    if(ls->n == 0) {
        cout << "List is empty!" << endl;
        return;
    }
    Element *tmp = ls->head; 
    while(tmp->next != ls->tail) {
        tmp = tmp->next;
    } 
    delete ls->tail;
    ls->tail = tmp;
    ls->tail->next = nullptr;
    ls->n--;
}

void deletebyPosition(List *ls, int pos) {
    if(ls->n == 0) {
        cout << "List is empty!" << endl;
        return;
    }
    if(pos < 0 || pos >= ls->n) {
        cout << "Invaild position!" << endl;
        return;
    }
    Element *curr = ls->head; // curr = 0
    for(int i = 0; i < pos - 1; i++){ // pos 3 = 0 1 
        curr = curr->next;
    }
    // 2 3 curr = 3
    Element *tmp = curr->next; // tmp = 4
    curr->next = tmp->next; // 3 -> 5
    delete tmp;
    if(tmp->next == nullptr) {
        ls->tail = curr;
    }
    ls->n--;
}

// 1 2 3 (4) 5 6

void displayList(List *ls) {
    Element *tmp = ls->head;
    while(tmp != nullptr) {
        cout << tmp->data << " -> ";
        tmp = tmp->next;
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