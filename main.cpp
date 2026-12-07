
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Structure to store book information
struct Book {
    int id;
    string title;
    string author;
    bool available;
};

// Store all books
vector<Book> books;

// Function to add a new book
void addBook() {
    Book b;

    cout << "\nEnter Book ID: ";
    cin >> b.id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

// Function to display all books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n===== BOOK LIST =====\n";

    for (int i = 0; i < books.size(); i++) {
        cout << "\nID: " << books[i].id;
        cout << "\nTitle: " << books[i].title;
        cout << "\nAuthor: " << books[i].author;
        cout << "\nStatus: "
             << (books[i].available ? "Available" : "Borrowed");
        cout << "\n---------------------\n";
    }
}

// Function to search for a book
void searchBook() {
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            cout << "\nBook Found!";
            cout << "\nTitle: " << books[i].title;
            cout << "\nAuthor: " << books[i].author;
            cout << "\nStatus: "
                 << (books[i].available ? "Available" : "Borrowed");
            cout << endl;
            return;
        }
    }

    cout << "\nBook not found.\n";
}

// Function to borrow a book
void borrowBook() {
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            if (books[i].available) {
                books[i].available = false;
                cout << "\nBook borrowed successfully!\n";
            } else {
                cout << "\nBook is already borrowed.\n";
            }
            return;
        }
    }

    cout << "\nBook not found.\n";
}

// Function to return a book
void returnBook() {
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            if (!books[i].available) {
                books[i].available = true;
                cout << "\nBook returned successfully!\n";
            } else {
                cout << "\nThis book was not borrowed.\n";
            }
            return;
        }
    }

    cout << "\nBook not found.\n";
}

// Function to delete a book
void deleteBook() {
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            books.erase(books.begin() + i);
            cout << "\nBook deleted successfully!\n";
            return;
        }
    }

    cout << "\nBook not found.\n";
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Delete Book\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                borrowBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                deleteBook();
                break;

            case 0:
                cout << "\nThank you for using our system!\n";
                break;

            default:
                cout << "\nInvalid choice. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
