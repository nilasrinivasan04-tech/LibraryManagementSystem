#include <iostream>
#include <vector>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a)
    {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Library
{
private:
    vector<Book> books;

public:

    void addBook()
    {
        int id;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "Book Added Successfully!\n";
    }


    void displayBooks()
    {
        if(books.empty())
        {
            cout << "No books available.\n";
            return;
        }

        cout << "\nBook List\n";

        for(auto &b : books)
        {
            cout << "\nID : " << b.id;
            cout << "\nTitle : " << b.title;
            cout << "\nAuthor : " << b.author;
            cout << "\nStatus : ";

            if(b.issued)
                cout << "Issued";
            else
                cout << "Available";

            cout << endl;
        }
    }


    void searchTitle()
    {
        string key;

        cin.ignore();
        cout << "Enter Title: ";
        getline(cin,key);

        bool found=false;

        for(auto &b:books)
        {
            if(b.title==key)
            {
                cout<<"Book Found\n";
                cout<<"ID : "<<b.id<<endl;
                cout<<"Author : "<<b.author<<endl;
                found=true;
            }
        }

        if(!found)
            cout<<"Book Not Found\n";
    }



    void searchAuthor()
    {
        string key;

        cin.ignore();
        cout<<"Enter Author Name: ";
        getline(cin,key);

        bool found=false;

        for(auto &b:books)
        {
            if(b.author==key)
            {
                cout<<"\nBook : "<<b.title;
                cout<<"\nID : "<<b.id<<endl;
                found=true;
            }
        }

        if(!found)
            cout<<"No Books Found\n";
    }



    void issueBook()
    {
        int id;

        cout<<"Enter Book ID: ";
        cin>>id;

        for(auto &b:books)
        {
            if(b.id==id)
            {
                if(!b.issued)
                {
                    b.issued=true;
                    cout<<"Book Issued Successfully\n";
                }
                else
                {
                    cout<<"Book Already Issued\n";
                }
                return;
            }
        }

        cout<<"Book Not Found\n";
    }



    void returnBook()
    {
        int id;

        cout<<"Enter Book ID: ";
        cin>>id;

        for(auto &b:books)
        {
            if(b.id==id)
            {
                if(b.issued)
                {
                    b.issued=false;
                    cout<<"Book Returned Successfully\n";
                }
                else
                {
                    cout<<"Book was not issued\n";
                }
                return;
            }
        }

        cout<<"Book Not Found\n";
    }

};



int main()
{
    Library lib;

    int choice;

    do
    {
        cout<<"\n===== Library Management System =====\n";

        cout<<"1. Add Book\n";
        cout<<"2. Display Books\n";
        cout<<"3. Search by Title\n";
        cout<<"4. Search by Author\n";
        cout<<"5. Issue Book\n";
        cout<<"6. Return Book\n";
        cout<<"7. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;


        switch(choice)
        {
            case 1:
                lib.addBook();
                break;

            case 2:
                lib.displayBooks();
                break;

            case 3:
                lib.searchTitle();
                break;

            case 4:
                lib.searchAuthor();
                break;

            case 5:
                lib.issueBook();
                break;

            case 6:
                lib.returnBook();
                break;

            case 7:
                cout<<"Thank You!\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    }while(choice!=7);

    return 0;
}