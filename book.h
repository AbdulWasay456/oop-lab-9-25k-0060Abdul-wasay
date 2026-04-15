#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;

public:
    Book(string t, string a, string i);
    void display();
};

#endif
