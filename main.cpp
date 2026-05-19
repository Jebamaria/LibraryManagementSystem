#include <iostream>
#include <fstream>
#include <cstring>
#include "Library.h"

using namespace std;

void addBook();
void displayBooks();
void issueBook();
void returnBook();
void searchByTitle();
void searchByAuthor();

int main()
{
    int choice;

    do
    {
        cout << "\n===================================";
        cout << "\n      LIBRARY MANAGEMENT SYSTEM";
        cout << "\n===================================";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Issue Book";
        cout << "\n4. Return Book";
        cout << "\n5. Search By Title";
        cout << "\n6. Search By Author";
        cout << "\n7. Exit";
        cout << "\n===================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            issueBook();
            break;

        case 4:
            returnBook();
            break;

        case 5:
            searchByTitle();
            break;

        case 6:
            searchByAuthor();
            break;

        case 7:
            cout << "\nExiting Program...";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 7);

    return 0;
}

void addBook()
{
    Library b;

    ofstream file("library.txt", ios::binary | ios::app);

    b.addBook();

    file.write((char *)&b, sizeof(b));

    file.close();

    cout << "\nBook Added Successfully!";
}

void displayBooks()
{
    Library b;

    ifstream file("library.txt", ios::binary);

    cout << "\n===== BOOK DETAILS =====\n";

    while (file.read((char *)&b, sizeof(b)))
    {
        b.displayBook();
    }

    file.close();
}

void issueBook()
{
    Library b;
    int id;
    bool found = false;

    fstream file("library.txt", ios::binary | ios::in | ios::out);

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    while (file.read((char *)&b, sizeof(b)))
    {
        if (b.getBookId() == id)
        {
            b.issueBook();

            int pos = (-1) * sizeof(b);

            file.seekp(pos, ios::cur);

            file.write((char *)&b, sizeof(b));

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nBook Not Found!";
    }

    file.close();
}

void returnBook()
{
    Library b;
    int id;
    bool found = false;

    fstream file("library.txt", ios::binary | ios::in | ios::out);

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    while (file.read((char *)&b, sizeof(b)))
    {
        if (b.getBookId() == id)
        {
            b.returnBook();

            int pos = (-1) * sizeof(b);

            file.seekp(pos, ios::cur);

            file.write((char *)&b, sizeof(b));

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nBook Not Found!";
    }

    file.close();
}

void searchByTitle()
{
    Library b;
    char searchTitle[50];
    bool found = false;

    cin.ignore();

    cout << "\nEnter Title to Search: ";
    cin.getline(searchTitle, 50);

    ifstream file("library.txt", ios::binary);

    while (file.read((char *)&b, sizeof(b)))
    {
        if (strcmp(b.getTitle(), searchTitle) == 0)
        {
            b.displayBook();
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nBook Not Found!";
    }

    file.close();
}

void searchByAuthor()
{
    Library b;
    char searchAuthor[50];
    bool found = false;

    cin.ignore();

    cout << "\nEnter Author Name to Search: ";
    cin.getline(searchAuthor, 50);

    ifstream file("library.txt", ios::binary);

    while (file.read((char *)&b, sizeof(b)))
    {
        if (strcmp(b.getAuthor(), searchAuthor) == 0)
        {
            b.displayBook();
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nBook Not Found!";
    }

    file.close();
}