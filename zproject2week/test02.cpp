#include <iostream>
#include <fstream>
#include <string>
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

void addStock(List *ls) { //insert to end
    Product *New_product = new Product;
    cout << "Product ID   : ";
    cin >> New_product->Product_ID;
    cin.ignore();
    cout << "Product Name : ";
    getline(cin, New_product->Product_Name);
    cout << "Quantity     : ";
    cin >> New_product->Quantity;
    cout << "Unit Price   : ";
    cin >> New_product->Unit_Price;
    New_product->next = nullptr;
    if(ls->n == 0) {
        ls->head = New_product;
        ls->tail = New_product;
    } else {
        ls->tail->next = New_product;
        ls->tail = New_product;
    }
    ls->n++;
}

void displayStock(List *ls) {
    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }
    Product *temp = ls->head;
    cout << "\nID\t\t\tName\t\t\tQty\t\t\tPrice\n";
    while(temp != NULL) {
        cout << temp->Product_ID << "\t\t\t"
             << temp->Product_Name << "\t\t\t"
             << temp->Quantity << "\t\t"
             << temp->Unit_Price << endl;
        temp = temp->next;
    }
}

void deleteStock(List *ls) {
    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }

    string idSearch;
    cout << "Enter Product ID: ";
    cin >> idSearch;

    Product *current = ls->head;
    Product *tmp = nullptr;

    while(current != nullptr) {

        if(current->Product_ID == idSearch) {

            if(tmp == nullptr) {
                ls->head = ls->head->next;
            } else {
                tmp->next = current->next;
            }

            delete current;

            cout << "Product deleted successfully." << endl;

            //saveToCSV();

            return;
        }
        tmp = current;
        current = current->next;
    }
}

void generateReport(List *ls) {
    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }
    Product *tmp = ls->head;

    int totalProducts = 0;
    int totalQuantity = 0;
    float totalValue = 0;

    while(tmp != nullptr) {
        float value = tmp->Unit_Price * tmp->Quantity;

        cout << tmp->Product_ID
             << "  "
             << tmp->Product_Name
             << "   Quantity: "
             << tmp->Quantity
             << "   Value: $"
             << value
             << endl;

        totalProducts++;
        totalQuantity += tmp->Quantity;
        totalValue += value;
        tmp = tmp->next;
    }
    cout << "Total Products      : " << totalProducts << endl;
    cout << "Total Quantity      : " << totalQuantity << endl;
    cout << "Total Stock Value   : $" << totalValue << endl;
}

int main() {
    List *L1 = createEmptyList();
    int choice;
    while(1) {
        manu();
        cout << "Enter your choice: ";
        cin >> choice;
        if(choice == 1) {
            addStock(L1);
        } else if(choice == 2) {
            displayStock(L1);
        } else if(choice == 3) {
            break;
        } else if(choice == 5) {
            deleteStock(L1);
        } else if(choice == 6) {
            generateReport(L1);
        }
    }
    return 0;
}

//----------------------------------Manu-----------------------------------
void manu() {
    cout << "\n=======================================================\n";
    cout << "         STOCK INFORMATION MANAGEMENT SYSTEM\n";
    cout << "=======================================================\n\n";
    cout << "[1]. Add Stock Item\n";
    cout << "[2]. Display All Stocks\n";
    cout << "[3]. Search Stock By ID\n";
    cout << "[4]. Update Stock By Name\n";
    cout << "[5]. Delete Stock By ID\n";
    cout << "[6]. Generate Report\n";
    cout << "[7]. Exit program\n\n";
}
//----------------------------------Manu-----------------------------------

