/*
4. With the extension to the exercise #3, we also create two search functions and one delete function. The delete function is to delete data from the begin of the list. The first search function is able to search and display detail product information by name, while the second search function should be able to show all products based on a given price (p). It shows product into two sections such as:
1) Section1: All products that have price lower than p, and
2) Section2: All products that have price more than p. Test your program in main.
*/

#include <iostream>
#include <string>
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

void searchByName(List *ls) {
    Product *pro = ls->head;
    string searchByname;
    cout << "Search product by name: ";
    cin >> searchByname;
    bool found = false;
    while(pro != nullptr) {
        if(searchByname == pro->nameProduct) {
            found = true;
            cout << "Product is found!" << endl;
            cout << "Code Product: " << pro->codeProduct << endl;
            cout << "Name Product: " << pro->nameProduct << endl;
            cout << "Quantity: " << pro->quantity << endl;
            cout << "Price: " << pro->price << "$" << endl;
            cout << "Color: " << pro->color << endl;
            cout << "Size: " << pro->size << "cm" << endl;
        }
        pro = pro->next;
    }
    if(!found) {
        cout << "Product is NOT found!" << endl;
    }
}

void searchByPrice(List *ls) {
    Product *pro = ls->head;
    float searchByprice;
    cout << "Search product by price: ";
    cin >> searchByprice;
    while(pro != nullptr) {
        if(searchByprice > pro->price) {
            cout << "\n----->Product that have price lower than " << searchByprice << "<-----" << endl;
            cout << "Code Product: " << pro->codeProduct << endl;
            cout << "Name Product: " << pro->nameProduct << endl;
            cout << "Quantity: " << pro->quantity << endl;
            cout << "Price: " << pro->price << "$" << endl;
            cout << "Color: " << pro->color << endl;
            cout << "Size: " << pro->size << "cm" << endl;
        } else {
            cout << "\n----->Product that have price more than " << searchByprice << "<-----" << endl;
            cout << "Code Product: " << pro->codeProduct << endl;
            cout << "Name Product: " << pro->nameProduct << endl;
            cout << "Quantity: " << pro->quantity << endl;
            cout << "Price: " << pro->price << "$" << endl;
            cout << "Color: " << pro->color << endl;
            cout << "Size: " << pro->size << "cm" << endl;
        }
        pro = pro->next;
    }
}

void deleteFromBegin(List *ls) {
    if(ls->n == 0) {
        cout << "List is Empty!" << endl;
        return;
    }
    
    Product *pro = ls->head;
    ls->head = ls->head->next;

    if(ls->head == nullptr) {
        ls->tail = nullptr;
    }

    delete pro;
    ls->n--;
}

void displayList(List *ls) {
    Product *pro = ls->head;
    while(pro != nullptr) {
        cout << "|\t";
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
    addProductToBegin(L1, 300, "Book", 20, 10, "Purple", 23.5);
    addProductToEnd(L1, 2000, "Mac", 5, 1099, "Silver", 34);
    addProductToBegin(L1, 99, "Pen", 100, 0.25, "Black", 10);

    cout << endl << "List Product: " << endl;
    cout << "--------------------------------------------------------------------------------------------------" << endl; 
    cout << "| \tCode\t | \tName\t | \tQuan\t | \tPrice\t | \tColor\t | \tSize\t |" << endl;
    cout << "--------------------------------------------------------------------------------------------------" << endl;
    displayList(L1);
    cout << "--------------------------------------------------------------------------------------------------" << endl;

    searchByName(L1);
    searchByPrice(L1);

    deleteFromBegin(L1);

    cout << endl << "List Product After delete: " << endl;
    cout << "--------------------------------------------------------------------------------------------------" << endl; 
    cout << "| \tCode\t | \tName\t | \tQuan\t | \tPrice\t | \tColor\t | \tSize\t |" << endl;
    cout << "--------------------------------------------------------------------------------------------------" << endl;
    displayList(L1);
    cout << "--------------------------------------------------------------------------------------------------" << endl;
    return 0;
}