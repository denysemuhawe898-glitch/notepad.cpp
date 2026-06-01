#include <iostream>
using namespace std;

#include <string>
#include "LibraryBook.h"

LibraryBook::LibraryBook()
{
    id = 0;
    title = "";
    author = "";
    borrowed = false;
}

LibraryBook::LibraryBook(int i, string t, string a)
{
    id = i;
    title = t;
    author = a;
    borrowed = false;
}

int LibraryBook::getID()
{
    return id;
}

string LibraryBook::getTitle()
{
    return title;
}

void LibraryBook::borrowBook()
{
    borrowed = true;
}

void LibraryBook::returnBook()
{
    borrowed = false;
}

void LibraryBook::displayBook()
{
    cout << "ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;

    if(borrowed)
        cout << "Borrowed" << endl;
    else
        cout << "Available" << endl;
}