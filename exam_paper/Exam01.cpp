#include<iostream>
using namespace std;

class LibraryBook {
private:
    int bookId;
    string bookTitle;
    string authorName;
    int numberOfCopies;
    float price;

    static int totalCopies;

public:
    LibraryBook() {
        bookId = 0;
        bookTitle = "Not Assigned";
        authorName = "Not Assigned";
        numberOfCopies = 0;
        price = 0.0;
        totalCopies++;
    }

    LibraryBook(int id, string title, string name, int copies, float price) {
        bookId = id;
        bookTitle = title;
        authorName = name;
        numberOfCopies = copies;
        price = price;
        totalCopies++;
    }

    void displaydetails()

    float getBookPrice()
    {
        return price;
    }

    int getbookTitleLength()
    {
        return bookTitle.length();
    }

    int updateCopies(int & copies)
    {
        numberOfCopies = copies;
    }

    static int getTotalBook()
    {
        return totalcopies;
    }
};

int LibraryBook :: totalCopies = 0;

void LibraryBook :: displaydetails() {
    cout << "\n Book ID: " << bookId;
    cout << "\n Book Title: " << bookTitle;
    cout << "\n Author Name: " << authorName;
    cout << "\n Number of Copies: " << numberOfCopies;
    cout << "\n Price: " << price;
    cout << "\n totalCopies: " << numberOfCopies * price;
}

float calculateCollection(LibraryBook books[], int size) {
    float total = 0;

    for(int i = 0; i <= size; i++){
        total += books[i].getBookPrice();
    }
    return total;
}

int main() {
    LibraryBook books[3];

    int id, copy;
    string author, title;
    float price;
    
    cout << "=== Book Record System ===";
    
    for(int i=0; i<3; i++) {
        cout << "Enter the name of Book: "<< i + 1 << endl;

        cout << "Enter Book ID: " << endl;
        cin >> id;

        // cin >> ignore();

        cout << "Enter Author name: " << endl;
        getline(cin, author);

        cout << "Enter the Book Title: " << endl;;
        getline(cin, title);

        cout << "Enter Number of Copies: " << endl;
        cin >> copy;

        cout << "Enter the Book price: " << endl;
        cin >> price;

        books[i] = LibraryBook(id, copy, author, title, price);
    }

    cout << "\n\n=== Total Book details ===\n";

    for(int i=0; i<3; i++)
    {
        books[i].displaydetails();
    }

    cout << "\nTotal Book Collection: Rs." << calculateCollection(books, 3) << endl;

    int selected;

    cout << "Enter the bookID to view the price (1-3): ";
    cin >> selected;

    if(selected >= 1 && selected <= 3) {
        LibraryBook * ptr = & books[selected - 1];

        cout << "book price: Rs." << ptr -> getBookPrice();
    }
    else{
        cout << "Invalid number\n";
    }

    int newBooks;

    cout << "Book the bookID to update (1-3): ";
    cin >> selected;

    if (selected >= 1 && selected <= 3)
    {
        cout << "Enter new number of seats: ";
        cin >> newBooks;

        books[selected - 1].updateCopies(newBooks);

        cout << "Updated Seat Count: " << newBooks << endl;
    }
    else
    {
        cout << "Invalid booking number!\n";
    }

    



}