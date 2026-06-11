/*
2. Store names of 50 person in a linked list. Make sure we can add person more as many as possible.
Hint: Create 2 structures such as element structure and list structure. Then create 3 functions:
createList (make the list empty), addPerson(add new person name to the begin of the list), display
all data in the list. Finally, test your program in main and add 10 of your friends’ names.
*/

#include <iostream>
using namespace std;

struct Element {
    string name;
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

void addPerson(List *ls, string name) {
    Element *e = new Element;
    e->name = name;
    e->next = nullptr;
    if(ls->n == 0) {
        ls->head = e;
        ls->tail = e;
    } else {
        e->next = ls->head; // e new Element | e->next is address of e | ls->head is the first element in List | ls->tail is the Last element in List
        ls->head =  e; // new element that we add to be head or the first element
    }
    ls->n++;
}

void displayList(List *ls) {
    Element *e = ls->head;
    while(e != nullptr) {
        cout << e->name << " -> ";
        e = e->next;
    }
    cout << "NULL" << endl;
}

int main() {
    List *L1 = createEmptyList();

    addPerson(L1, "Dara");
    addPerson(L1, "Seyha");
    addPerson(L1, "Hong");
    addPerson(L1, "Meng");
    addPerson(L1, "Vid");
    addPerson(L1, "Yaya");
    addPerson(L1, "Lili");
    addPerson(L1, "Jonh");
    addPerson(L1, "Madara");
    addPerson(L1, "Naruto");

    displayList(L1);
    return 0;
}