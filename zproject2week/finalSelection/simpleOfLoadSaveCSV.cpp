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
                << current->Unit_Price << ','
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