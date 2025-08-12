#include <iostream>
#include <string>
using namespace std;

class Book {
protected:
    string title;
    string author;
    string ISBN;
    bool available;
    string dateAdded;

public:
    Book() { available = true; }

    void setBookDetails(string t, string a, string i, bool av, string date) {
        title = t;
        author = a;
        ISBN = i;
        available = av;
        dateAdded = date;
    }

    virtual void displayBookDetails() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Available: " << (available ? "Yes" : "No") << endl;
        cout << "Date Added: " << dateAdded << endl;
    }

    string getISBN() { return ISBN; }
    bool isAvailable() { return available; }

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

class HardcopyBook : public Book {
private:
    string shelfNumber;

public:
    void setShelfNumber(string shelf) { shelfNumber = shelf; }

    void displayBookDetails() override {
        Book::displayBookDetails();
        cout << "Shelf Number: " << shelfNumber << endl;
    }
};

class EBook : public Book {
private:
    string licenseEndDate;

public:
    void setLicenseEndDate(string date) { licenseEndDate = date; }

    void displayBookDetails() override {
        Book::displayBookDetails();
        cout << "License End Date: " << licenseEndDate << endl;
    }
};

int main() {
    HardcopyBook hardBook;
    hardBook.setBookDetails("C++ Basics", "John Smith", "1111", true, "2025-01-01");
    hardBook.setShelfNumber("Shelf A3");

    EBook ebook;
    ebook.setBookDetails("Learn Python", "Mary Jones", "2222", true, "2025-01-02");
    ebook.setLicenseEndDate("2026-12-31");

    cout << "\n--- Hardcopy Book Details ---" << endl;
    hardBook.displayBookDetails();

    cout << "\n--- E-Book Details ---" << endl;
    ebook.displayBookDetails();

    return 0;
}
