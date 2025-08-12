#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string ISBN;
    bool available;
    string dateAdded;

public:
    Book() {
        available = true;
    }

    void setBookDetails(string t, string a, string i, bool av, string date) {
        title = t;
        author = a;
        ISBN = i;
        available = av;
        dateAdded = date;
    }

    void displayBookDetails() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Available: " << (available ? "Yes" : "No") << endl;
        cout << "Date Added: " << dateAdded << endl;
    }

    string getISBN() {
        return ISBN;
    }

    bool isAvailable() {
        return available;
    }

    void borrowBook() {
        if (available) {
            available = false;
            cout << "Book borrowed successfully!" << endl;
        } else {
            cout << "Book is not available." << endl;
        }
    }

    void returnBook() {
        available = true;
        cout << "Book returned successfully!" << endl;
    }
};

int main() {
    Book library[5];

    library[0].setBookDetails("C++ Basics", "John Smith", "1111", true, "2025-01-01");
    library[1].setBookDetails("Java Essentials", "Mary Jones", "2222", true, "2025-01-02");
    library[2].setBookDetails("Python Guide", "Alice Brown", "3333", true, "2025-01-03");
    library[3].setBookDetails("Data Science", "Bob White", "4444", true, "2025-01-04");
    library[4].setBookDetails("Web Development", "Chris Green", "5555", true, "2025-01-05");

    string isbn;
    while (true) {
        cout << "\nEnter ISBN to borrow (0 to exit): ";
        cin >> isbn;
        if (isbn == "0") break;

        bool found = false;
        for (int i = 0; i < 5; i++) {
            if (library[i].getISBN() == isbn) {
                found = true;
                if (library[i].isAvailable()) {
                    library[i].borrowBook();
                } else {
                    cout << "Sorry, this book is already borrowed." << endl;
                }
                break;
            }
        }

        if (!found) {
            cout << "Book not found." << endl;
        }
    }

    return 0;
}
