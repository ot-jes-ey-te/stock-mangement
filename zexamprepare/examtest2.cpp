/*
Question 1 (10 marks) – Recursion
Write a program to:
Input an integer n
Use recursion to calculate sum from 1 to n
Example:
Input: 5 → Output: 15
*/

#include <iostream>
using namespace std;

int sum(int n) {
    if(n == 0) {
        return 0;
    } else {
        return n + sum(n - 1);
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << "Summation from 1 to " << n << " is " << sum(n) << endl;
    return 0;
}

/*
Question 2 (10 marks) – Recursion
Write a recursive program to:
Reverse a number
Example:
Input: 1234 → Output: 4321
*/

#include <iostream>
#include <cmath>
using namespace std;

/*

1234 % 10 = 4 re
1234 / 10 = 123
4 * 10 = 40
40

123 % 10 = 3 re
123 / 10 = 12
40 + 3 * 10 = 430
4000 + 300 + 20 + 1

12 % 10 = 2 re
12 / 10 = 1  
430 + 2 * 10 = 4320

1 % 10 = 1 re
1 / 10 = ?
4320 + 1 = 4321

*/

#include <iostream>
using namespace std;

int reverse(int n, int rev = 0) {
    if(n == 0) {
        return rev;
    } else {
        return reverse(n / 10, rev * 10 + n % 10);
    }
}

/*
n = 1234
reverse(1234, 0)
reverse(123, 0 * 10 + 4)
reverse(12, 4 * 10 + 3)
reverse(1, 43 * 10 + 2)
reverse(0, 4320 + 1)
reverse(0, 4321)
*/

int main() {
    int n;
    cout << "Enter a numbers: ";
    cin >> n;
    int result = reverse(n);
    cout << "The reverse of " << n << " is " << result << endl;
    return 0;
}

/*
Question 3 (10 marks) – Recursion
Write a recursive function to:
Count how many digits are in a number
Example:
Input: 4567 → Output: 4
*/

#include <iostream>
using namespace std;

int sumDigit(int n) {
    if(n == 0) {
        return 0;
    } else {
        return 1 + sumDigit(n / 10);
    }
}

int main() {
    int n;
    cout << "Enter a numbers: ";
    cin >> n;
    int result = sumDigit(n);
    cout << "The Digits of " << n << " is " << result << endl;
    return 0;
}

/*
Question 4 (10 marks) – Pointer
Write a program that:
Declares two integers
Uses pointers to swap their values (without using a third variable directly)
*/

#include <iostream>
using namespace std;

int main() {
    int n1 = 10;
    int n2 = 20;
    
    int *ptr1 = &n1;
    int *ptr2 = &n2;

    *ptr1 = *ptr1 + *ptr2; // p1 = 10 + 20 = 30
    cout << n1 << endl;
    *ptr2 = *ptr1 - *ptr2; // p2 = 30 - 20 = 10
    cout << n2 << endl;
    *ptr1 = *ptr1 - *ptr2; // p1 = 30 - 10 = 20
    cout << n1 << endl;

    cout << n1 << " " << n2;
    return 0;
}

/*
Question 5 (10 marks) – Pointer + Array
Write a program to:
Input 5 numbers
Use pointer arithmetic to:
Find the maximum value
Find the minimum value
*/

#include <iostream>
using namespace std;

int main() {
    int numbers[5];
    for(int i = 0; i < 5; i++) {
        cout << "Enter number#" << i+1 << ": ";
        cin >> numbers[i];
    }
    int *max;
    *max = numbers[0];
    int *min;
    *min = numbers[0];
    for(int i = 0; i < 5; i++) {
        if(*max < numbers[i]) {
            *max = numbers[i];
        } 
        if(*min > numbers[i]) {
            *min = numbers[i];
        }
    } 
    cout << "The maximum is " << *max;
    cout << endl;
    cout << "The minimun is " << *min;
    return 0;
}

/*
Question 6 (10 marks) – File I/O
Write a program to:
Input 5 students (name + score)
Save to "data.txt"
Also calculate and save the average score in the file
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
    outfile.open("data.txt");
    int count = 0;
    float average = 0;
    float sum = 0;
    for(int i = 0; i < 5; i++) {
        cout << "Student#" << i+1 << ": " << endl;
        cout << "Enter name: ";
        cin >> students[i].name;
        cout << "Enter score: ";
        cin >> students[i].score;
        sum += students[i].score;
        average = sum / 5;
        outfile << students[i].name << " "
                << students[i].score << " "
                << endl;
    }
     outfile << "Average " << average << endl;
    outfile.close();
} 

/*
Write a program to:
Read from "data.txt"
Display only students with score greater than average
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
    infile.open("data.txt");
    int count = 0;
    int average;
    while(infile >> students[count].name >> students[count].score) {
        count++;
    }
    infile >> average;
    infile.close();
    
    cout << "--> Student List <--" << endl;
    cout << "Name\t\tScore" << endl;
    for(int i = 0; i <= count; i++) {
        cout << students[i].name << "\t\t"
             << students[i].score << endl;
        if(students[i].score > average) {
            cout << students[i].name << " ";
        }
    }
    
    return 0;
}

/*
a b c d e f
*/

#include <iostream>
using namespace std;

struct Element {
    int data;
    Element *next;
};

struct List {
    int n = 0;
    Element *head;
    Element *tail;
};

List *createEmptyList() {
    List *ls = new List;
    ls->n    = 0;
    ls->head = NULL;
    ls->tail = NULL;
    return ls;
}

void insertToEnd(List *ls, int newData) {
    Element *tmp = new Element;
    tmp->data = newData;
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
    Element *tmp = ls->head;
    while (tmp != NULL) {
        cout << tmp->data << " -> ";
        tmp = tmp->next;
    }
    cout << "NULL" << endl;
}

void deletedPos(List *ls, int pos) {
    if(ls->n == 0 || pos < 0 || pos >= ls->n) {
        cout << "Invalid!" << endl;
        return;
    }
    Element *curr = ls->head; // curr = a
    for(int i = 0; i < pos - 1; i++) {
        curr = curr->next;
    }
    // curr = d
    Element *tmp = curr->next; // tmp = e
    curr->next = tmp->next; // tmp->next = f
    delete tmp;
    if(tmp->next == nullptr) {
        ls->tail = curr;
    }
}

int main() {
    List *L1 = createEmptyList();
    for(int i = 0; i <= 10; i++) {
        insertToEnd(L1, i);
    }
    displayList(L1);
    deletedPos(L1, 11);
    displayList(L1);
    return 0;
}