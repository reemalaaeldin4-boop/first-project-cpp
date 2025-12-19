#include <iostream>
using namespace std;

const int MAX = 100;

string titles[MAX];
string authors[MAX];
string status[MAX];

int bookCount = 0;

void addBook() {
    cin.ignore();
    cout << "Enter book title: ";
    getline(cin, titles[bookCount]);

    cout << "Enter author name: ";
    getline(cin, authors[bookCount]);

    status[bookCount] = "Available"; 
    bookCount++;

    cout << "Book added successfully!\n";
}

void searchBook() {
    cin.ignore();
    string searchTitle;
    cout << "Enter book title to search: ";
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++) {
        if (titles[i] == searchTitle) {
            cout << "\nBook Found!\n";
            cout << "Title: " << titles[i] << endl;
            cout << "Author: " << authors[i] << endl;
            cout << "Status: " << status[i] << endl;
            return;
        }
    }
    cout << "Book not found!\n";
}

void borrowBook() {
    cin.ignore();
    string searchTitle;
    cout << "Enter book title to borrow: ";
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++) {
        if (titles[i] == searchTitle) {
            if (status[i] == "Available") {
                status[i] = "Borrowed";
                cout << "Book borrowed successfully!\n";
            } else {
                cout << "Book is already borrowed!\n";
            }
            return;
        }
    }
    cout << "Book not found!\n";
}

void returnBook() {
    cin.ignore();
    string searchTitle;
    cout << "Enter book title to return: ";
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++) {
        if (titles[i] == searchTitle) {
            if (status[i] == "Borrowed") {
                status[i] = "Available";
                cout << "Book returned successfully!\n";
            } else {
                cout << "Book is already available!\n";
            }
            return;
        }
    }
    cout << "Book not found!\n";
}

void displayBooks() {
    if (bookCount == 0) {
        cout << "No books in library.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";
    for (int i = 0; i < bookCount; i++) {
        cout << i + 1 << ". ";
        cout << titles[i] << " | ";
        cout << authors[i] << " | ";
        cout << status[i] << endl;
    }
}


int main() {
    int choice;

    do {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Display All Books\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: searchBook(); break;
            case 3: borrowBook(); break;
            case 4: returnBook(); break;
            case 5: displayBooks(); break;
            case 6: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 6);



    return 0;
}