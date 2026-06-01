#include <iostream>
#include <string>
using namespace std;

class LibraryBook
{
private:
    int id;
    string title;
    string author;
    bool borrowed;

public:
    LibraryBook()
    {
        id = 0;
        title = "";
        author = "";
        borrowed = false;
    }

    void addBook(int i, string t, string a)
    {
        id = i;
        title = t;
        author = a;
    }

    void displayBook()
    {
        cout << "\nBook ID: " << id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;

        if (borrowed)
            cout << "Status: Borrowed" << endl;
        else
            cout << "Status: Available" << endl;
    }

    int getID()
    {
        return id;
    }

    void borrowBook()
    {
        borrowed = true;
    }

    void returnBook()
    {
        borrowed = false;
    }
};

int main()
{
    LibraryBook books[10];
    int count = 0;
    int choice;

    do
    {
        cout << "\n===== LIBRARY MENU =====" << endl;
        cout << "1. Add Book" << endl;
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

            books[count].addBook(id, title, author);
            count++;

            cout << "Book Added!" << endl;
            break;
        }

        case 2:
        {
            for(int i=0; i<count; i++)
            {
                books[i].displayBook();
            }
            break;
        }

        case 3:
        {
            int id;
            cout << "Enter Book ID: ";
            cin >> id;

            for(int i=0; i<count; i++)
            {
                if(books[i].getID() == id)
                {
                    books[i].borrowBook();
                    cout << "Book Borrowed!" << endl;
                }
            }
            break;
        }

        case 4:
        {
            int id;
            cout << "Enter Book ID: ";
            cin >> id;

            for(int i=0; i<count; i++)
            {
                if(books[i].getID() == id)
                {
                    books[i].returnBook();
                    cout << "Book Returned!" << endl;
                }
            }
            break;
        }

        case 5:
        {
            int id;
            cout << "Enter Book ID: ";
            cin >> id;

            for(int i=0; i<count; i++)
            {
                if(books[i].getID() == id)
                {
                    books[i].displayBook();
                }
            }
            break;
        }

        case 6:
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while(choice != 6);

    return 0;
}