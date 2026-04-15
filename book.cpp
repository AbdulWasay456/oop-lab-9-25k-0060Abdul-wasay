#include <iostream>
using namespace std;

class Book{
private:
    string title;
    string author;
    string ISBN;

public:
    Book(string t, string a, string i) {
        title = t;
        author = a;
        ISBN = i;
    }

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    string getISBN() {
        return ISBN;
    }
};

int main() {
    Book b1("harry potter", "J.K Rowling", "12345678");

    cout << "Book Details:\n";
    cout << "Title: " << b1.getTitle() << endl;
    cout << "Author: " << b1.getAuthor() << endl;
    cout << "ISBN: " << b1.getISBN() << endl;

    return 0;
}
