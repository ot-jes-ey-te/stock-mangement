/*
2. Define a data structure that can store unlimited data of ITC students. Each student has ID, name,
year and program degree. Let’s create an element for student then a list that contains head, tail and
pointer.
3.
In addition to Exercise #1, create 2 functions such as: create an empty list, and add student to list. 
After that, in the main program, call to these functions and add 5 students of your classmate that you 
like the most.
4. Create a function to display all data in the list that implemented in the exercises 2 and 3 above. Test 
your program in main. Finally, add 2 more students to the list. Display all data.
*/

#include <iostream>
using namespace std;

struct Student{
    int id;
    string name;
    int year;
    string degree;
    Student *next;
};

struct List {
    int n = 0;
    Student *head;
    Student *tail;
};

List *createEmptyList() {
    List *ls = new List;
    ls->n = 0;
    ls->head = NULL;
    ls->tail = NULL;
    return ls;
}

void insert(List *ls, int newId, string newName, int newYear, string newDegree) {
    Student *tmp = new Student;
    tmp->id = newId;
    tmp->name = newName;
    tmp->year = newYear;
    tmp->degree = newDegree;

    tmp->next = NULL;

    if (ls->n == 0) {
        ls->head = tmp;
        ls->tail = tmp;
    } else {
        ls->tail->next = tmp;
        ls->tail = tmp;
    }
    ls->n++;
}

void displayList(List *ls) {
    Student *tmp = ls->head;
    while (tmp != NULL) {
        cout << tmp->id << "\t"
             << tmp->name << "\t"
             << tmp->year << "\t"
             << tmp->degree << endl;
        tmp = tmp->next;
    }
    cout << endl;
}

int main() {
    List *L1 = createEmptyList();

    insert(L1, 100, "Dara", 2, "GIC");
    insert(L1, 101, "Nann", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    insert(L1, 102, "Hong", 2, "GIC");
    
    cout << "ID\tName\tYear\tDegree" << endl;
    displayList(L1);

    return 0;
}