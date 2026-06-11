#include <iostream>
#include <fstream>
using namespace std;

void manu();

void saveToCSV();
void loadFromCSV();

void addStock();
void displayStock();
void searchStock();
void updateStock();
void deleteStock();
void generateReport();

struct Product {
    string Product_ID;
    string Product_Name;
    int Quantity;
    float Unit_Price;
    Product *next;
};

struct List {
    int n;
    Product *head;
    Product *tail;
};

List *createEmptyList() {
    List *ls = new List;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls;
}

int main() {
    manu();
    return 0;
}

//----------------------------------Manu-----------------------------------
void manu() {
    cout << "\n=======================================================\n";
    cout << "         STOCK INFORMATION MANAGEMENT SYSTEM\n";
    cout << "=======================================================\n\n";
    cout << "[1]. Add Stock Item\n";
    cout << "[2]. Display All Stocks\n";
    cout << "[3]. Search Stock\n";
    cout << "[4]. Update Stock\n";
    cout << "[5]. Delete Stock\n";
    cout << "[6]. Generate Report\n";
    cout << "[7]. Exit program\n\n";
}
//----------------------------------Manu-----------------------------------

//----------------------------------saveToCSV-----------------------------------
void saveToCSV() {
    
}
//----------------------------------saveToCSV-----------------------------------