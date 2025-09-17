#include<iostream>
#include<string>
#include "library.h"
using namespace std;
int main() {
    Library lib("library.txt");
    int choice;
    do {
        cout << "\nLibrary Management System\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string title, author;
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore(); // to ignore the newline character after integer input
            cout << "Enter Book Title: ";
            getline(cin, title);
            cout << "Enter Book Author: ";
            getline(cin, author);
            lib.addBook(id, title, author, false);
        } else if (choice == 2) {
            lib.viewBooks();
        } else if (choice == 3) {
            int id;
            cout << "Enter Book ID to borrow: ";
            cin >> id;
            lib.borrowBook(id);
        } else if (choice == 4) {
            int id;
            cout << "Enter Book ID to return: ";
            cin >> id;
            lib.returnBook(id);
        } else if (choice == 5) {
            cout << "Exiting the program." << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}   