/*
2.	Using the doubly linked list from problem above. Get a number n from a user. 
Generate n random numbers and store in the list. Display the list. Compute summation 
and average of all numbers in the list then display the result on screen.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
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

    if (ls->head != nullptr)
        ls->head->prev = tmp;
    else
        ls->tail = tmp;

    ls->head = tmp;
    ls->n++;
}

void addToEnd(List *ls, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
    tmp->next = nullptr;
    tmp->prev = ls->tail;

    if (ls->tail != nullptr)
        ls->tail->next = tmp;
    else
        ls->head = tmp;

    ls->tail = tmp;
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

void computeSumAndAverage(List *ls) {
    int sum = 0;
    Element *temp = ls->head;
    while(temp != nullptr) {
        sum += temp->data;
        temp = temp->next;
    }

    double avg = (ls->n == 0) ? 0 : (double)sum / ls->n;

    cout <<  "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;
}

int main() {
    srand(time(0));
    List *L1 = createEmptyList();

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        int num = rand() % 100 + 1;
        addToEnd(L1, num);
    }

    displayList(L1);
    computeSumAndAverage(L1);
    return 0;
}