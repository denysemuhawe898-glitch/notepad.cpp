#include <iostream>
using namespace std;

#include "Functions.h"

int main()
{
    LibraryBook books[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n1. Add Book" << endl;
        cout << "2. Display Books" << endl;
        cout << "3. Borrow Book" << endl;
        cout << "4. Return Book" << endl;
        cout << "5. Search Book" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addBook(books, count);
                break;

            case 2:
                displayBooks(books, count);
                break;

            case 3:
                borrowBookMenu(books, count);
                break;

            case 4:
                returnBookMenu(books, count);
                break;

            case 5:
                searchBook(books, count);
                break;

            case 6:
                cout << "Goodbye" << endl;
                break;

            default:
                cout << "Invalid Choice" << endl;
        }

    }while(choice != 6);

    return 0;
}