/*
7. Write a C++ program to create a new data structure for 
storing info of book (book ID, book ISBN, book title, published 
year, author names and price ($)). Each book could have more 
than one author. To do:
Create an array that can store 5 books’ info.
Create a function to display a book info based on ISBN. 
This function takes a parameter which is an ISBN of a book.
void displayBookByISBN(Book books[], int size, string isbn){…. }
Create a function to display information of all books.
void displayAllBooks(Book books[], int size) { … }
*/

#include <iostream>
#include <string>
using namespace std;

typedef struct {
    int id;
    string isbn;
    string title;
    int year;
    string authorname;
    float price;
} Book;

void displayBookByISBN(Book books[], int size, string isbn) {
    bool found = false;

    for(int i = 0; i < size; i++) {
        if(books[i].isbn == isbn) {
            cout << "Book Found!" << endl;
            cout << "ID: " << books[i].id << endl;
            cout << "ISBN: " << books[i].isbn << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Published Year: " << books[i].year << endl;
            cout << "Author name: " << books[i].authorname << endl;
            cout << "Price: $" << books[i].price << endl;

            found = true;
            break;
        }
    }
    if(!found) {
        cout << "Book not found." << endl;
    }
} 

void displayAllBooks(Book books[], int size) {
    cout << "------ All Books ------" << endl;
    for(int i = 0; i < size; i++) {
        cout << "--- In fo of book#" << i+1 << " ---" << endl;
        cout << "ID: " << books[i].id << endl;
        cout << "ISBN: " << books[i].isbn << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Published Year: " << books[i].year << endl;
        cout << "Author name: " << books[i].authorname << endl;
        cout << "Price: $" << books[i].price << endl;
    }
}

int  main() {
    Book books[3];
    
    for(int i = 0; i < 3; i++) {
        cout << "--- Book#" << i+1 << " ---" << endl;

        cout << "Enter ID: ";
        cin >> books[i].id;

        cout << "Enter ISBN: ";
        cin >> books[i].isbn;

        cin.ignore();
        cout << "Enter book title: ";
        getline(cin, books[i].title);

        cout << "Enter published year: ";
        cin >> books[i].year;

        cin.ignore();
        cout << "Enter author names: ";
        getline(cin, books[i].authorname);

        cout << "Enter price: ";
        cin >> books[i].price;
    }

    displayAllBooks(books, 3);

    string searchISBN;

    cout << "Enter ISBN to search: ";
    cin >> searchISBN;

    displayBookByISBN(books, 3, searchISBN);
    return 0;
}