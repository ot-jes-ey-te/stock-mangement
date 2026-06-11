/*
2. Define two structures such as Element and Queue that can store queue of person. 
Provide at least 7 attributes (properties) of a person.
*/

#include <iostream>
using namespace std;

struct Element {
    string name;
    int age;
    string gender;
    string place;
    string phone;
    string job;
    string address; 
    Element *next;
};

struct Queue {
    int n;
    Element *front;
    Element *rear;
};