#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Library
{
private:
    int bookID;
    string bookName;
    string authorName;

public:
    void addBook()
    {
        ofstream file("library.txt", ios::app);

        cout << "\nEnter Book ID: ";
        cin >> bookID;
        cin.ignore();

        cout << "Enter Book Name: ";
        getline(cin, bookName);

        cout << "Enter Author Name: ";
        getline(cin, authorName);

        file << bookID << " " << bookName << " " << authorName << endl;
        file.close();

        cout << "\nBook Added Successfully\n";
    }

    void displayBooks()
    {
        ifstream file("library.txt");

        cout << "\nLibrary Records\n";

        while (file >> bookID)
        {
            file.ignore();
            getline(file, bookName, ' ');
            getline(file, authorName);

            cout << "\nBook ID: " << bookID;
            cout << "\nBook Name: " << bookName;
            cout << "\nAuthor Name: " << authorName << endl;
        }

        file.close();
    }
};

int main()
{
    Library obj;
    int choice;

    do
    {
        cout << "\nLIBRARY MANAGEMENT SYSTEM\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            obj.addBook();
            break;

        case 2:
            obj.displayBooks();
            break;

        case 3:
            cout << "\nProgram Exited Successfully!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}
