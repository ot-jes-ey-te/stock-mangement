#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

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

void manu();

void saveToCSV(List *ls);
void loadFromCSV(List *ls);

void addStock(List *ls);
void displayStock(List *ls);
void searchStock(List *ls);
void updateStock(List *ls);
void deleteStock(List *ls);
void generateReport(List *ls);

int main() {

    List *L1 = createEmptyList();

    loadFromCSV(L1);

    int choice;
    while(choice != 7) {
        manu();
        cin >> choice;
        if(choice == 1) {
            addStock(L1);
        } else if(choice == 2) {
            displayStock(L1);
        } else if(choice == 3) {
            searchStock(L1);
        }else if(choice==4) {
            updateStock(L1);
        } else if(choice == 5) {
            deleteStock(L1);
        } else if(choice == 6) {
            generateReport(L1);
        } else if(choice == 7) {
            cout << "\n=======================================================\n";
            cout << "                    EXIT PROGRAM\n";
            cout << "=======================================================\n";
            cout << "\nThank you for using the system.\n";
            cout << "Program terminated successfully.\n";
            cout << "=======================================================\n";
        } else {
            cout << "\n-------------------------------------------------------\n";
            cout << "Invalid choice. Please try again.\n";
            cout << "-------------------------------------------------------\n";
        }
    }
    return 0;
}

//----------------------------------Manu-----------------------------------
void manu() {
    cout << "\n=======================================================\n";
    cout << "         STOCK INFORMATION MANAGEMENT SYSTEM\n";
    cout << "=======================================================\n\n";
    cout << "";

    cout << "[1]. Add Stock Item\n";
    cout << "[2]. Display All Stocks\n";
    cout << "[3]. Search Stock\n";
    cout << "[4]. Update Stock\n";
    cout << "[5]. Delete Stock\n";
    cout << "[6]. Generate Report\n";
    cout << "[7]. Exit program\n\n";

    cout << "-------------------------------------------------------\n";
    cout << "Enter your choice : ";
}
//----------------------------------Manu-----------------------------------

//--------------------------------AddStock---------------------------------
void addStock(List *ls) { 

    cout << "\n=======================================================\n";
    cout << "                    ADD STOCK ITEM\n";
    cout << "=======================================================\n\n";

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

    cout << "\n-------------------------------------------------------\n";
    cout << "[SUCCESS] Product added successfully.\n";
    cout << "-------------------------------------------------------\n\n";

    saveToCSV(ls);

    cout << "Data saved to stock.csv" << endl;

}
//--------------------------------AddStock---------------------------------

//------------------------------DisplayStock-------------------------------
void displayStock(List *ls) {

    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }

    cout << "\n=======================================================\n";
    cout << "                   DISPLAY ALL STOCKS\n";
    cout << "=======================================================\n\n";

    cout << "ID\tName\t\tQuantity\tPrice($)\n";
    cout << "-------------------------------------------------------\n";

    Product *temp = ls->head;
    int count = 0;
 
    while(temp != NULL) {
        cout << temp->Product_ID << "\t"
             << temp->Product_Name << "\t\t"
             << temp->Quantity << "\t\t"
             << temp->Unit_Price << endl;
        temp = temp->next;
        count++;
    }

    cout << "-------------------------------------------------------\n\n";
    cout << "Total Products : " << count << endl;

    cout << "\n=======================================================\n";

}
//------------------------------DisplayStock-------------------------------

//------------------------------SearchStock--------------------------------
void searchStock(List *ls) {
    cout << "\n=======================================================\n";
    cout << "                     SEARCH STOCK\n";
    cout << "=======================================================\n\n";

    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }

    string searchName;
    cout << "\nEnter Product Name to search: ";
    cin.ignore();
    getline(cin, searchName);

    Product *temp = ls->head;
    bool found = false;

    while(temp != nullptr) {
        if(temp->Product_Name == searchName) {

            cout << "\n===== PRODUCT FOUND =====\n";
            cout << "ID       : " << temp->Product_ID << endl;
            cout << "Name     : " << temp->Product_Name << endl;
            cout << "Quantity : " << temp->Quantity << endl;
            cout << "Price    : $" << temp->Unit_Price << endl;

            found = true;
            break;
        }
        temp = temp->next;
    }

    if(!found) {
        cout << "\nProduct not found!" << endl;
    }
}
//------------------------------SearchStock--------------------------------

//-------------------------------UpdateStock-------------------------------
void updateStock(List* ls) {

    cout << "\n=======================================================\n";
    cout << "                     UPDATE STOCK\n";
    cout << "=======================================================\n\n";

    string searchID;
    cout << "Enter ID to update: ";
    cin >> searchID;

    Product* temp = ls->head;

    while (temp != nullptr) {
        if (temp->Product_ID == searchID) {
            cin.ignore();
            cout << "New Product_Name: ";
            getline(cin, temp->Product_Name);
            cout << "New Quantity: ";
            cin >> temp->Quantity;
            cout << "New Unit_Price: ";
            cin >> temp->Unit_Price;
            cout << "Updated Successfully!\n";
            saveToCSV(ls);
            return;
        }
        temp = temp->next;
    }
}
//-------------------------------UpdateStock-------------------------------

//-------------------------------DeleteStock-------------------------------
void deleteStock(List *ls) {

    if(ls->head == nullptr) {
        cout << "\nNo stock available." << endl;
        return;
    }

    string idSearch;
    char choice;

    cout << "\n=======================================================\n";
    cout << "                     DELETE STOCK\n";
    cout << "=======================================================\n\n";

    cout << "Enter Product ID: ";
    cin >> idSearch;

    Product *current = ls->head;
    Product *tmp = nullptr;
    bool found = false;

    while(current != nullptr) {
        if(current->Product_ID == idSearch) {
            found = true;
            cout << "\n-------------------------------------------------------\n";
            cout << "Product Information\n";
            cout << "-------------------------------------------------------\n";

            cout << "ID          : " << current->Product_ID << endl;
            cout << "Name        : " << current->Product_Name << endl;
            cout << "Quantity    : " << current->Quantity << endl;
            cout << "Price ($)   : " << current->Unit_Price << endl;

            cout << "-------------------------------------------------------\n";

            cout << "\nConfirm Delete (Y/N): ";
            cin >> choice;
            
            if(choice == 'Y' || choice == 'y') {
                if(tmp == nullptr) {
                    ls->head = ls->head->next;
                } else {
                    tmp->next = current->next;
                }
                delete current;
                ls->n--;

                saveToCSV(ls);

                cout << "\n-------------------------------------------------------\n";
                cout << "[SUCCESS] Product deleted successfully.\n";
                cout << "-------------------------------------------------------\n";
                return;
            } else {
                cout << "\nDelete cancelled." << endl;
            }
        }
        tmp = current;
        current = current->next;
    }
    if(!found) {
        cout << "\n-------------------------------------------------------\n";
        cout << "[ERROR] Product not found.\n";
        cout << "-------------------------------------------------------\n";
    }
}
//-------------------------------DeleteStock-------------------------------

//-----------------------------GenerateReport------------------------------
void generateReport(List *ls) {

    if(ls->head == nullptr) {
        cout << "No stock available." << endl;
        return;
    }

    Product *tmp = ls->head;

    int totalProducts = 0;
    int totalQuantity = 0;
    float totalValue = 0;

    cout << "\n=======================================================\n";
    cout << "                  INVENTORY REPORT\n";
    cout << "=======================================================\n\n";

    cout << "Product Summary\n";
    cout << "-------------------------------------------------------\n\n";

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

    cout << "\n-------------------------------------------------------\n";
    cout << "Total Products      : " << totalProducts << endl;
    cout << "Total Quantity      : " << totalQuantity << endl;
    cout << "Total Stock Value   : $" << totalValue << endl;

    cout << "\n=======================================================\n";
}
//-----------------------------GenerateReport------------------------------

void saveToCSV(List* ls){
    ofstream outfile;
    outfile.open("Stock_info.csv");
    if(!outfile) {
        cout << "Error 404!" << endl;
        return;
    }
    Product *current = ls->head;
    while(current != nullptr) {
        outfile << current->Product_ID << ','
                << current->Product_Name << ','
                << current->Quantity << ','
                << current->Unit_Price 
                << endl;
        current = current->next;
    }
    outfile.close();
}

void loadFromCSV(List* ls) {
    ifstream infile;
    infile.open("Stock_info.csv");
    if(!infile) {
        cout << "Error 404!" << endl;
        return;
    }
    string id, name, quantity, price;

    while(getline(infile, id, ',') &&
          getline(infile, name, ',') &&
          getline(infile, quantity, ',') &&
          getline(infile, price)) {

        Product *New_Product = new Product;

        New_Product->Product_ID = id;
        New_Product->Product_Name = name;
        New_Product->Quantity = stoi(quantity);
        New_Product->Unit_Price = stof(price);
        New_Product->next = NULL;

        if(ls->n == 0) {
            ls->head = New_Product;
            ls->tail = New_Product;
        } else {
            ls->tail->next = New_Product;
            ls->tail = New_Product;
        }
        ls->n++;
    }
    infile.close();
}