#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
using namespace std;

class Library
{
private:
    int bookId;
    char title[50];
    char author[50];
    bool issued;

public:
    void addBook();
    void displayBook();
    void issueBook();
    void returnBook();

    int getBookId();
    char* getTitle();
    char* getAuthor();
    bool isIssued();
};

#endif