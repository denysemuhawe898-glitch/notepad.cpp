#include <iostream>
using namespace std;

#include <string>
#include "Functions.h"

void addBook(LibraryBook books[], int &count)
{
    int id;
    string title;
    string author;

    cout << "Enter ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books[count] = LibraryBook(id, title, author);
    count++;

    cout << "Book Added" << endl;
}

void displayBooks(LibraryBook books[], int count)
{
    for(int i=0; i<count; i++)
    {
        books[i].displayBook();
    }
}

void searchBook(LibraryBook books[], int count)
{
    int id;

    cout << "Enter ID: ";
    cin >> id;

    for(int i=0; i<count; i++)
    {
        if(books[i].getID() == id)
        {
            books[i].displayBook();
            return;
        }
    }

    cout << "Not Found" << endl;
}

void borrowBookMenu(LibraryBook books[], int count)
{
    int id;

    cout << "Enter ID: ";
    cin >> id;

    for(int i=0; i<count; i++)
    {
        if(books[i].getID() == id)
        {
            books[i].borrowBook();
            cout << "Book Borrowed" << endl;
            return;
        }
    }

    cout << "Not Found" << endl;
}

void returnBookMenu(LibraryBook books[], int count)
{
    int id;

    cout << "Enter ID: ";
    cin >> id;

    for(int i=0; i<count; i++)
    {
        if(books[i].getID() == id)
        {
            books[i].returnBook();
            cout << "Book Returned" << endl;
            return;
        }
    }

    cout << "Not Found" << endl;
}