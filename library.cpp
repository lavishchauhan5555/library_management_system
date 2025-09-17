#include "library.h"
#include <iostream>
#include <fstream>
#include <string>
#include "book.h"

using namespace std;
Library::Library(string fname) : filename(fname) {
    loadFromFile();
}
void Library::addBook(int id, string title, string author,bool isBorrowed = false) {
      books.push_back(Book(id, title, author,isBorrowed));
        saveToFile(); // update file immediately
        cout << "Book added successfully!\n";

    
}
void Library::viewBooks() const {
    if (books.empty()) {
        cout << "No books available in the library." << endl;
        return;
    }
    for (const auto& book : books) {
        book.display();
    }
}
bool Library::borrowBook(int id) {
    for (auto& book : books) {
        if (book.getid() == id) {
            if (book.borrowBook()) {
                cout << "You have successfully borrowed the book." << endl;
                saveToFile();   // <-- FIX
                return true;
            } else {
                cout << "Sorry, this book is already borrowed." << endl;
                return false;
            }
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
    return false;
}

void Library::returnBook(int id) {
    for (auto& book : books) {
        if (book.getid() == id) {
            book.returnbook();    // CALL matches Book::returnBook()
            cout << "You have successfully returned the book." << endl;
            saveToFile();         // update file after change
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}

 void Library::loadFromFile() {
        books.clear();
        ifstream fin(filename);
        if (!fin.is_open()) return;

        string line;
        while (getline(fin, line)) {
            if (line.empty()) continue;

            int id;
            string title, author;
            int borrowed;

            size_t pos1 = line.find(",");
            size_t pos2 = line.find(",", pos1 + 1);
            size_t pos3 = line.find(",", pos2 + 1);

            id = stoi(line.substr(0, pos1));
            title = line.substr(pos1 + 1, pos2 - pos1 - 1);
            author = line.substr(pos2 + 1, pos3 - pos2 - 1);
            borrowed = stoi(line.substr(pos3 + 1));

            borrowed = stoi(line.substr(pos3 + 1));
            books.push_back(Book(id, title, author, borrowed));
        }
        fin.close();
    }
void Library::saveToFile() {
    ofstream fout(filename, ios::out); // overwrite file
    for (auto &b : books) {
        fout << b.getid() << "," 
             << b.getTitle() << "," 
             << b.getAuthor() << "," 
             << b.getBorrowedStatus() << "\n";
    }
    fout.close();
}
