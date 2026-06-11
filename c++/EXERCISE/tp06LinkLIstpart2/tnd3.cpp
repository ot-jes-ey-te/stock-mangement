/*
3. Design a program that is able to manage product information. Define a linked list that is able to store a list of products. Each product should have at least 6 attributes (feel free to add it by your own. E.g, Name, price, ….). Create data structures for this program. Create some functions below:
a. create an empty list,
b. add product to begin of the list (when the price is less than 50 dollars),
c. add product to end of the list (when the price is at least 50 dollars), and
d. display product for the implementation of linked list.
Finally, test your program in main.
*/

#include <iostream>
using namespace std;

struct Product {
    int codeProduct;
    string nameProduct;
    int quantity;
    float price;
    string color;
    float size;
    Product *next;
};

struct List {
    int n;
    Product *head;
    Product *tail;
};

List *creatEmptyList() {
    List *ls = new List;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

void addProductToBegin(List *ls, int newcodeProduct, string newnameProduct, int newquantity, float newprice, string newcolor, float newsize) {
    Product *pro = new Product;
    pro->codeProduct = newcodeProduct;
    pro->nameProduct = newnameProduct;
    pro->quantity = newquantity;
    pro->price = newprice;
    pro->color = newcolor;
    pro->size = newsize;

    pro->next = nullptr;
    if(ls->n == 0) {
        ls->head = pro;
        ls->tail = pro;
    } else {
        pro->next = ls->head;
        ls->head = pro;
    }
    ls->n++;
}

void addProductToEnd(List *ls, int newcodeProduct, string newnameProduct, int newquantity, float newprice, string newcolor, float newsize) {
    Product *pro = new Product;
    pro->codeProduct = newcodeProduct;
    pro->nameProduct = newnameProduct;
    pro->quantity = newquantity;
    pro->price = newprice;
    pro->color = newcolor;
    pro->size = newsize;

    pro->next = nullptr;
    if(ls->n == 0) {
        ls->head = pro; 
        ls->tail = pro;
    } else {
        ls->tail->next = pro; 
        ls->tail = pro;
    }
    ls->n++;
}

void displayList(List *ls) {
    Product *pro = ls->head;
    while(pro != nullptr) {
        cout << "| ";
        cout << pro->codeProduct << "\t | \t"
             << pro->nameProduct << "\t | \t"
             << pro->quantity << "\t | \t"
             << pro->price << "$" << "\t | \t"
             << pro->color << "\t | \t"
             << pro->size << "cm\t |"
             << endl;
        pro = pro->next;
    }
}

int main() {
    List *L1 = creatEmptyList();

    addProductToBegin(L1, 100, "Coca", 50, 0.5, "Dard", 15.3);
    addProductToEnd(L1, 1099, "iPhone", 10, 800, "Black", 15.5);
    addProductToEnd(L1, 1100, "Oppo", 10, 300, "Black", 17.8);
    addProductToBegin(L1, 300, "The_Al", 20, 10, "Purple", 23.5);
    addProductToEnd(L1, 2000, "Mac", 5, 1099, "Silver", 34);
    addProductToBegin(L1, 99, "Pen", 100, 0.25, "Black", 10);

    cout << endl << "List Product: " << endl;
    cout << "------------------------------------------------------------------------------------------" << endl; 
    cout << "| Code\t | \tName\t | \tQuan\t | \tPrice\t | \tColor\t | \tSize\t |" << endl;
    cout << "------------------------------------------------------------------------------------------" << endl;
    displayList(L1);
    cout << "------------------------------------------------------------------------------------------" << endl;
    return 0;
}