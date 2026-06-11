/*
1. (Recursion)
Write a program that asks the user for a number n and uses recursion 
to calculate and print n! (factorial).
*/

#include <iostream>
using namespace std;

int factorial(int n) {
    if(n == 1 || n == 0) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int result = factorial(n);
    cout << "Factorial of " << n << " is " << result << endl;
    return 0;
}

/*
2. (Recursion)
Write a program that asks the user for a number n and prints the first 
n Fibonacci numbers using recursion.
*/

#include <iostream>
using namespace std;

int fib(int n) {
    if(n <= 1) {
        return n;
    } else {
        return fib(n - 1) + fib(n - 2);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for(int i = 0; i < n; i++) {
        cout << fib(i) << " ";
    }
    return 0;
}

/*
3. (Recursion)
Write a program that asks the user for an integer and uses recursion 
to find the sum of its digits.
Example:
Input: 123 → Output: 6
*/

/*
123 / 10 = 12
123 & 10 = 3 remind numer

12 / 10 = 1
12 % 10 = 2 remind numer

1 / 10 = ?
1 % 10 = 1 remind numer
*/

#include <iostream>
using namespace std;

int sumDigit(int num) {
    if(num == 0) {
        return 0;
    } else {
        int sonal = num % 10;
        return sonal + sumDigit(num / 10);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int result = sumDigit(n);
    cout << "Sum Digits of " << n << " is " << result << endl;
    return 0;
}

/*
4. (Pointer)
Write a program that:
    - Creates an integer variable
    - Uses a pointer to:
        - Print its value
        - Print its address
        - Change its value to another number and print again
*/

#include <iostream>
using namespace std;

int main() {
    int num = 10;
    int *ptr = &num;
    cout << "Value: " << *ptr << endl;
    cout << "Address: " << ptr << endl;
    cout << "Before change the number: " << num << endl;
    *ptr = 20;
    cout << "After change the number: " << num << endl;
    return 0;
}

/*
5. (Pointer + Array)
Write a program that:
    - Stores 5 numbers in an array
    - Uses a pointer (not arr[i]) to:
        - Print all elements
        - Find and print the total sum
*/

#include <iostream>
using namespace std;

int main() {
    int num[5] = {1, 4, 2, 5, 3};
    int sum = 0;
    int *ptr = &num[0];
    cout << "All elements: ";
    for(int i = 0; i < 5; i++) {
        cout << *(ptr + i) << " ";
        sum += *(ptr + i);
    }
    cout << endl;
    cout << "Total sum is " << sum << endl;
    return 0;
}

/*
6. (File – Write)
Write a program that:
Lets the user enter 3 students (name and score)
Saves the data into a file called "students.txt"
*/

#include <iostream>
#include <fstream>
using namespace std;

struct student {
    string name;
    float score;
};

student students[100];

int main() {
    ofstream outfile;
    outfile.open("students.txt");
    if(!outfile) {
        cout << "Error 404!" << endl;
    }
    for(int i = 1; i <= 3; i++) {
        cout << "Student #" << i << endl;
        cout << "Enter student name: ";
        cin >> students[i].name;
        cout << "Enter student score: ";
        cin >> students[i].score;
        outfile << students[i].name << " "
                << students[i].score << " "
                << endl;
    }
    outfile.close();
    cout << "Add 3 students is completed." << endl;
    return 0;
}

/*
7. (File – Read)
Write a program that:
    - Reads the data from "students.txt"
    - Displays all students on the screen
*/

#include <iostream>
#include <fstream>
using namespace std;

struct student {
    string name;
    float score;
};

student students[100];

int main() {
    ifstream infile;
    infile.open("students.txt");
    int count = 0;
    if(!infile) {
        cout << "Error 404!" << endl;
    }   
    while(infile >> students[count].name >> students[count].score) {
        count++;
    }
    // After this line we take the information to students[100]
    infile.close();
    cout << "\t--> Student List <--\t" << endl;
    cout << "Name\t\tScore" << endl;
    for(int i = 0; i <= 3; i++) {
        cout << students[i].name << "\t\t"
             << students[i].score << endl;
    }
    return 0;
}

/*
8. (Singly Linked List)
Write a program that:
Creates a singly linked list
Inserts 5 numbers at the beginning
Prints all elements
*/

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

void addToBegin(List *ls, int newdata) {
    Element *ele = new Element;
    ele->data = newdata;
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

void displayList(List *ls) {
    Element *ele = ls->head;
    while(ele != nullptr) {
        cout << ele->data << " ";
        ele = ele->next;
    }
    cout << endl;
}

int main() {
    List *L1 = createEmptyList();
    addToBegin(L1, 20);
    addToBegin(L1, 10);
    addToBegin(L1, 5);
    addToBegin(L1, 7);
    addToBegin(L1, 76);
    displayList(L1);
    return 0;
}

/*
9. (Singly Linked List)
Write a program that:
Deletes a node with a given value from a singly linked list
Prints the list before and after deletion
*/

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

List *createEmptyList1() {
    List *ls = new List;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

void addToBegin(List *ls, int newdata) {
    Element *ele = new Element;
    ele->data = newdata;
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

void deleteformBegin(List *ls) {
    if(ls->n == 0) {
        cout << "List is empty!";
        return;
    }
    if(ls->n == 1) {
        ls->tail = nullptr;
    }
    Element *Ele = ls->head;
    ls->head = Ele->next;
    delete Ele;
    ls->n--;
}

void displayList(List *ls) {
    Element *ele = ls->head;
    while(ele != nullptr) {
        cout << ele->data << " ";
        ele = ele->next;
    }
    cout << endl;
}

int main() {
    List *L1 = createEmptyList1();
    addToBegin(L1, 2);
    addToBegin(L1, 1);
    addToBegin(L1, 5);
    addToBegin(L1, 7);
    addToBegin(L1, 6);
    displayList(L1);
    cout << endl;
    deleteformBegin(L1);
    displayList(L1);
    cout << endl;
    deleteformBegin(L1);
    displayList(L1);
    cout << endl;
    deleteformBegin(L1);
    displayList(L1);
    cout << endl;
    return 0;
}

/*
10. (Doubly Linked List)
Write a program that:
Creates a doubly linked list
Inserts 5 numbers at the end
Prints the list:
Forward (start → end)
Backward (end → start)
If you tell me which question is still confusing (number 1–10), 
I’ll break it down step-by-step for you 👍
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

List *createEmptyList2() {
    List *ls = new List;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

void addToEnd(List *ls, int newdata) {
    Element *ele = new Element;
    ele->data = newdata;
    ele->next = nullptr;
    ele->prev = ls->tail;
    if(ls->n == 0) {
        ls->head = ele;
        ls->tail = ele;
    } else {
        ls->tail->next = ele;
        ls->tail = ele;
    }
    ls->n++;
}

void displayForward(List *ls) {
    Element *ele = ls->head;
    while(ele != nullptr) {
        cout << ele->data << " -> ";
        ele = ele->next;
    }
    cout << "NULL" << endl;
}

void displayBackward(List *ls) {
    Element *ele = ls->tail;
    while(ele != nullptr) {
        cout << ele->data << " -> ";
        ele = ele->prev;
    }
    cout << "NULL" << endl;
}

int main() {
    List *L1 = createEmptyList2();
    addToEnd(L1, 5);
    addToEnd(L1, 6);
    addToEnd(L1, 7);
    addToEnd(L1, 8);
    addToEnd(L1, 9);
    cout << "Forward: ";
    displayForward(L1);
    cout << "Backward: ";
    displayBackward(L1);
    return 0;
}