#ifndef BOOK_H
#define BOOK_H

#include<iostream>

class Book {
 public:
    std::string title;
    std::string author;
    int id;
    bool isBorrowed;
   
    Book(int i,std::string t, std::string a,  bool isBorrowed);
    int getid() const ;
    void display() const ;
    bool borrowBook() ;
    void returnbook();
   std::string getTitle() const { return title; }
   std::string getAuthor() const { return author; }
   bool getBorrowedStatus() const { return isBorrowed; }
   

    
};
#endif // BOOK_H

