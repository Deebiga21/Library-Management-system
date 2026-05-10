#include <iostream>
#include <vector>
#include <string>

using namespace std;

// ---------------- BOOK CLASS ----------------
class Book {
public:
    int bookID;
    string title;
    string author;
    bool isIssued;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        isIssued = false;
    }

    void displayBook() {
        cout << "Book ID: " << bookID << endl;
        cout << "Title   : " << title << endl;
        cout << "Author  : " << author << endl;
        cout << "Status  : " 
             << (isIssued ? "Issued" : "Available") << endl;
        cout << "------------------------" << endl;
    }
};

// ---------------- MEMBER CLASS ----------------
class Member {
public:
    int memberID;
    string name;

    Member(int id, string n) {
        memberID = id;
        name = n;
    }

    void displayMember() {
        cout << "Member ID: " << memberID << endl;
        cout << "Name     : " << name << endl;
    }
};

// ---------------- LIBRARY CLASS ----------------
class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:

    // Add Book
    void addBook() {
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

    // Add Member
    void addMember() {
        int id;
        string name;

        cout << "Enter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));

        cout << "Member Added Successfully!\n";
    }

    // Display Books
    void displayBooks() {
        if (books.empty()) {
            cout << "No books available.\n";
            return;
        }

        for (auto &book : books) {
            book.displayBook();
        }
    }

    // Issue Book
    void issueBook() {
        int id;

        cout << "Enter Book ID to Issue: ";
        cin >> id;

        for (auto &book : books) {
            if (book.bookID == id) {
                if (!book.isIssued) {
                    book.isIssued = true;
                    cout << "Book Issued Successfully!\n";
                } else {
                    cout << "Book is already issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    // Return Book
    void returnBook() {
        int id;

        cout << "Enter Book ID to Return: ";
        cin >> id;

        for (auto &book : books) {
            if (book.bookID == id) {
                if (book.isIssued) {
                    book.isIssued = false;
                    cout << "Book Returned Successfully!\n";
                } else {
                    cout << "Book was not issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    // Search by Title
    void searchByTitle() {
        string searchTitle;

        cin.ignore();
        cout << "Enter Title to Search: ";
        getline(cin, searchTitle);

        bool found = false;

        for (auto &book : books) {
            if (book.title.find(searchTitle) != string::npos) {
                book.displayBook();
                found = true;
            }
        }

        if (!found) {
            cout << "No matching books found.\n";
        }
    }

    // Search by Author
    void searchByAuthor() {
        string searchAuthor;

        cin.ignore();
        cout << "Enter Author Name to Search: ";
        getline(cin, searchAuthor);

        bool found = false;

        for (auto &book : books) {
            if (book.author.find(searchAuthor) != string::npos) {
                book.displayBook();
                found = true;
            }
        }

        if (!found) {
            cout << "No matching books found.\n";
        }
    }
};

// ---------------- MAIN FUNCTION ----------------
int main() {

    Library lib;
    int choice;

    do {
        cout << "\n====== LIBRARY MANAGEMENT SYSTEM ======\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Display Books\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Search Book by Title\n";
        cout << "7. Search Book by Author\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                lib.addBook();
                break;

            case 2:
                lib.addMember();
                break;

            case 3:
                lib.displayBooks();
                break;

            case 4:
                lib.issueBook();
                break;

            case 5:
                lib.returnBook();
                break;

            case 6:
                lib.searchByTitle();
                break;

            case 7:
                lib.searchByAuthor();
                break;

            case 0:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice.\n";
        }

    } while(choice != 0);

    return 0;
}