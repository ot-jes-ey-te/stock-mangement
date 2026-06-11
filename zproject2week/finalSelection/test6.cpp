void deleteStock(List *ls)
{
    if(ls->head == nullptr) {
        cout << "No stock available.\n";
        return;
    }

    string idSearch;
    cout << "Enter Product ID: ";
    cin >> idSearch;

    Product *current = ls->head;

    while(current != nullptr) {
        if(current->Product_ID == idSearch) {
            if(current == ls->head) {
                ls->head = current->next;

                if(ls->head != nullptr) {
                    ls->head->prev = nullptr;
                } else {
                    ls->tail = nullptr;
                }
            } else if(current == ls->tail) {
                ls->tail = current->prev;
                ls->tail->next = nullptr;
            } else {
                current->prev->next = current->next;
                current->next->prev = current->prev;
            }

            delete current;
            ls->n--;

            cout << "Product deleted successfully.\n";
            return;
        }

        current = current->next;
    }

    cout << "Product not found.\n";
}

void Delete_Employee(List_Employee *ls) {// Delete position in double link list

    if(ls-> head == nullptr){
        cout << "\n Don't have any imformation of employee! " << endl;
        return;
    }

    string idsearch_employee;
    char choice;

    cout << " Delete the imformation of employee " << endl;

    cout << " Enter the ID : "; cin >> idsearch_employee;

    Employee *current = ls->head;
    bool found = false;

    while (current != nullptr){
        if (current->id == idsearch_employee ){
            found = true;
            cout << "Imformation of that imployee : " << endl;

            cout << "Employee's id      : "; cin >> e->id; cout << endl;
            cout << "Employee's name    : "; cin >> e->name; cout << endl;
            cout << "Employee's age     : "; cin >> e->age; cout << endl;
            cout << "Employee's position: "; cin >> e->position; cout << endl;
            cout << "Employee's salary  : "; cin >> e->salary; cout << endl;
            
            cout << "\n....\n" << endl;

            cout << "Confirm Delete (Y for yes / N for no) : " ; cin >> choice;
            
            if(choice == 'Y' || choice == 'y' ) {
                if(current == ls->head) { // for idsearch_employee = first box
                    ls->head = current->next;
                    if(ls->head != nullptr) {
                        ls->head->back = nullptr;
                    } else {
                        ls->tail = nullptr;
                    }
                } else if(current == ls->tail) {
                    ls->tail = current->back;
                    ls->tail->next = nullptr;
                }else {
                    current->back->next = current->next;
                    current->next->prev = current->back;
                }   
                delete current;
                ls->n--;
                return;
            }
        }
        current = current->next;
    }
    if(!found) {
        cout << "Product not found.\n";
    }
}