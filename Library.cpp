#include "Library.h"
#include <iostream>
#include <cstring>

using namespace std;

void Library::addBook()
{
    cout << "\nEnter Book ID: ";
    cin >> bookId;

    cin.ignore();

    cout << "Enter Book Title: ";
    cin.getline(title, 50);

    cout << "Enter Author Name: ";
    cin.getline(author, 50);

    issued = false;
}

void Library::displayBook()
{
    cout << "\n-----------------------------";
    cout << "\nBook ID      : " << bookId;
    cout << "\nTitle        : " << title;
    cout << "\nAuthor       : " << author;

    if (issued)
        cout << "\nStatus       : Issued";
    else
        cout << "\nStatus       : Available";

    cout << "\n-----------------------------";
}

void Library::issueBook()
{
    if (issued)
    {
        cout << "\nBook Already Issued!";
    }
    else
    {
        issued = true;
        cout << "\nBook Issued Successfully!";
    }
}

void Library::returnBook()
{
    if (!issued)
    {
        cout << "\nBook Was Not Issued!";
    }
    else
    {
        issued = false;
        cout << "\nBook Returned Successfully!";
    }
}

int Library::getBookId()
{
    return bookId;
}

char* Library::getTitle()
{
    return title;
}

char* Library::getAuthor()
{
    return author;
}

bool Library::isIssued()
{
    return issued;
}