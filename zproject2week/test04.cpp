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