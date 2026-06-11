#include<iostream>
#include<fstream>
using namespace std;

struct Employee{
    string id, name, position;
    int age;
    double salary;
    Employee *next;
    Employee *back;
};

struct List_Employee{
    int n;
    Employee *tail;
    Employee *head;
};

List_Employee *Empty_List_of_Employee(){
    List_Employee *ls = new List_Employee;
    ls->n = 0;
    ls->head = nullptr;
    ls->tail = nullptr;
    return ls; 
}

void Menu(){
    cout << "\n*************************************************************\n ";
    cout << "       EMPLOYEE IMFORMATION MANAGEMENT SYSTEM\n ";
    cout << "\n*************************************************************\n\n ";

    cout << "1. Add the imformation of employee" << endl;
    cout << "2. Display the imformation of employee" << endl;
    cout << "3. Search employee" << endl;
    cout << "4. Update the imformation of employee" << endl;
    cout << "5. Delete the imformation of employee" << endl;
    cout << "6. Exit the program" << endl;
}
void Add_Employee(List_Employee *ls);
void Display_Employee(List_Employee *ls);
// void Search_Employee(List_Employee *ls);
void Update_Employee(List_Employee *ls);
void Delete_Employee(List_Employee *ls);
// void saveToCSV(List_Employee *ls);
// void loadFromCSV(List_Employee *ls);

int main(){
    List_Employee *L1 = Empty_List_of_Employee();

    // loadFromCSV(L1);
    
    int choice;

    while ( choice != 6 ){
        Menu();
        cout << "Pls! Enter the number to run the program: " ;
        cin >> choice;
        if ( choice == 1 ){
            Add_Employee(L1);
        } else if ( choice == 2 ){
            Display_Employee(L1);
        // } else if ( choice == 3 ){
        //     Search_Employee(L1);
        // } else if ( choice == 4 ) {
        //     Update_Employee(L1);
        } else if ( choice == 4 ){
            Delete_Employee(L1);
        } else if ( choice == 6 ){
            cout << "Exit the program!";
        }

    }

}

void Add_Employee(List_Employee *ls ) {

    cout << "Enter the imformation of Employee!" <<endl;

    Employee *e = new Employee;

    cout << "Employee's name: "; cin >> e->name; cout << endl;
    cout << "Employee's age: "; cin >> e->age; cout << endl;
    cout << "Employee's id: "; cin >> e->id; cout << endl;
    cout << "Employee's position: "; cin >> e->position; cout << endl;
    cout << "Employee's salary: "; cin >> e->salary; cout << endl;
    e->next = nullptr;
    e->back = nullptr;

    if( ls->n == 0 ){
        ls->head = e;
        ls->tail = e;
    } else {
        e->back = ls->tail;
        ls->tail->next = e;
        ls->tail = e;
    }

    ls->n++;

    cout << "Success! the imformation of employee added successfully." << endl;

}

void Display_Employee(List_Employee *ls){

    if( ls->n == 0 ){
        cout << " Don't have any imformation of any student there. " << endl;
        return;
    }

    cout << " Display all the imformation of employee " << endl;

    cout << "ID\tNAME\tAGE\tPOSITION\tSALARY" << endl;
    
    Employee *e = ls->head;
    int number_of_employee = 0;

    while( e != nullptr ) {
        cout << e->id << "\t"
             << e->name << "\t"
             << e->age << "\t"
             << e->position << "\t"
             << e->salary << "\t";
        
        e = e->next;
        number_of_employee++;
    }

    cout << "All the employee have " << number_of_employee << "people." << endl;

}
// void Search_Employee(List_Employee *ls); //have problem
void Update_Employee(List_Employee *ls){

    cout << "  Update the imformation of employee  " << endl;

    string search_id;
    cout << "Enter ID of the employee: "; cin >> search_id;
    
    Employee *e = ls->head;

    while ( e != nullptr ){
        if ( search_id == e->id ){
            cout << "Employee's name: "; cin >> e->name; cout << endl;
            cout << "Employee's age: "; cin >> e->age; cout << endl;
            cout << "Employee's id: "; cin >> e->id; cout << endl;
            cout << "Employee's position: "; cin >> e->position; cout << endl;
            cout << "Employee's salary: "; cin >> e->salary; cout << endl;
            return;
        }
        e = e->next;
    }
} // is this readed to CVS?
// void Delete_begin(List_Employee *ls);
// void Delete_end(List_Employee *ls);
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

            cout << "Employee's age     : "; 
            cout << "Employee's id      : "; 
            cout << "Employee's name    : ";  
            cout << "Employee's age     : ";  
            cout << "Employee's position: ";  
            cout << "Employee's salary  : "; 
            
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
                    current->next->back = current->back;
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

// void Delete_Employee(List_Employee *ls) // Delete position in double link list
// {

//     if ( ls->n == 0 ){
//         cout << "\n Don't have any imformation of employee! " << endl;
//         return;
//     }

//     string idsearch_employee;
//     char choice;

//     cout << " Delete the imformation of employee " << endl;

//     cout << " Enter the ID : "; cin >> idsearch_employee;

//     Employee *e = ls->head;
//     bool found = false;

//     while ( e != nullptr ){
//         if ( e->id == idsearch_employee ){
//             found = true;

//             cout << "Imformation of that imployee : " << endl;

//             cout << "Employee's id      : "; cin >> e->id; cout << endl;
//             cout << "Employee's name    : "; cin >> e->name; cout << endl;
//             cout << "Employee's age     : "; cin >> e->age; cout << endl;
//             cout << "Employee's position: "; cin >> e->position; cout << endl;
//             cout << "Employee's salary  : "; cin >> e->salary; cout << endl;
            
//             cout << "\n....\n" << endl;

//             cout << "Confirm Delete (Y for yes / N for no) : " ; cin >> choice;
            
//             if ( choice == 'Y' || choice == 'y' ){
//                 if ( e->back == nullptr) // for idsearch_employee = first box
//                 {

//                 } else if ( e->next == nullptr ) // for idsearch_employee = last box 
//                 {

//                 } else {
//                     e->back->next = e->next;
//                     e->next->back = e->back;
//                 }
//                 delete e;
//                 ls->n--;
//             }

//         } else {
//             e = e->next;
//         }
//     }


//}
// void saveToCSV(List_Employee *ls);
// void loadFromCSV(List_Employee *ls); //have problem