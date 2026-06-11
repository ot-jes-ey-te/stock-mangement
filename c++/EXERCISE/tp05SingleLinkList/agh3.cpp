#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

struct List {
    Node* head;
    Node* tail;
};

List* createList() {
    List* ls = new List;
    ls->head = NULL;
    ls->tail = NULL;
    return ls;
}

void insertEnd(List* ls, int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = NULL;

    if (ls->head == NULL) {
        ls->head = ls->tail = temp;
    } else {
        ls->tail->next = temp;
        ls->tail = temp;
    }
}

void display(List* ls) {
    Node* cur = ls->head;
    while (cur != NULL) {
        cout << cur->data << " ";
        cur = cur->next;
    }
}

int sumList(List* ls) {
    int sum = 0;
    Node* cur = ls->head;
    while (cur != NULL) {
        sum += cur->data;
        cur = cur->next;
    }
    return sum;
}

int main() {
    List* ls = createList();
    int num;
    int zeroCount = 0;

    cout << "*** A program to store number as many as possible ***" << endl;

    while (true) {
        cout << "Enter a number: ";
        cin >> num;

        if (num == 0) {
            zeroCount++;

            if (zeroCount == 1) {
                cout << "You have entered the number 0 once. Only 1 more left." << endl;
            } else if (zeroCount == 2) {
                cout << "You have entered the number 0 twice. Program will stop." << endl;
                break;
            }
        } else {
            insertEnd(ls, num);
        }
    }

    cout << "\nAll data in the list are: ";
    display(ls);

    cout << "\nSummation of all numbers is: " << sumList(ls) << endl;

    return 0;
}