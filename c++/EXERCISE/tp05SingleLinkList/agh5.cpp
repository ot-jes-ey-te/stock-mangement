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

void insert(List *ls, int newdata) {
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

void display(List *ls) {
    Element *tmp = ls->head;
    while(tmp != NULL) {
        cout << tmp->data << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int sumList(List *ls) {
    int sum = 0;
    Element *tmp = ls->head;
    while(tmp != NULL) {
        sum += tmp->data;
        tmp = tmp->next;
    }
    return sum;
}

int main() {
    List *l1 = createEmptyList();
    int count = 0;
    int number;
    cout << "\t*** A program to store number as many as possible: ***" << endl;
    while(true) {
        cout << "Enter a number: ";
        cin >> number;
        if(number == 0) {
            count++;
            if(count == 1) {
                cout << "\tYou have entered the number 0 once. Only 1 more left." << endl;
            } else if(count == 2) {
                cout << "\tYou have entered the number 0 twice. Program will stop." << endl;
                break;
            }
        } else {
            insert(l1, number);
        }
    }
    cout << "\nAll data in the list are: ";
    display(l1);
    cout << "Summation of all numbers is: " << sumList(l1) << endl;
    return 0;
}