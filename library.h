#ifndef     LIBRARY_H
#define     LIBRARY_H
#include <iostream>
#include <vector>
#include "book.h"
#include <string>
class Library {
private:
    std::vector<Book> books;
    std::string filename;    
public:
     Library(std::string fname) ;

    void addBook(int id, std::string title, std::string author,bool isBorrowed) ;
    void viewBooks() const;
    bool borrowBook(int id);    
    void returnBook(int id);
    void loadFromFile();
    void saveToFile() ;


};
#endif // LIBRARY_H