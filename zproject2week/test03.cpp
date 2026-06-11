void searchStock(Product *head)
{
    string id;

    cout << "\n====================================================\n";
    cout << "                  SEARCH STOCK\n";
    cout << "====================================================\n\n";

    cout << "Enter Product ID : ";
    cin >> id;

    Product *temp = head;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            cout << "\n----------------------------------------------------\n";
            cout << "             PRODUCT INFORMATION\n";
            cout << "----------------------------------------------------\n\n";

            cout << "Product ID      : " << temp->id << endl;
            cout << "Product Name    : " << temp->name << endl;
            cout << "Quantity        : " << temp->qty << endl;
            cout << "Unit Price      : $" << temp->price << endl;
            cout << "Inventory Value : $" 
                 << temp->qty * temp->price << endl;

            cout << "\n----------------------------------------------------\n";

            return;
        }

        temp = temp->next;
    }

    cout << "\n----------------------------------------------------\n";
    cout << "[ERROR] Product not found.\n";
    cout << "----------------------------------------------------\n";
}