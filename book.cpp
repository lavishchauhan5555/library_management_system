#include "book.h"
#include <iostream>
#include <string>
using namespace std;
Book::Book( int i,string t, string a,bool isBorrowed = false) :id(i) , title(t), author(a) {}
void Book::display() const {
    cout << "ID: " << id << ", Title: " << title << ", Author: " << author 
         << ", Status: " << (isBorrowed ? "Borrowed" : "Available") << endl;
}
bool Book::borrowBook() {
    if (!isBorrowed) {
        isBorrowed = true;
        return true;
    }
    return false;
}
void Book::returnbook() {
    isBorrowed = false;
}
int Book::getid() const {
    return id;
}

