#pragma once
#include <iostream>
#include <string>

using namespace std;

class Book{
    string name;
    string author;
    int year;
    static int count;
public:
    Book(string, string, int);
    Book();
    Book(const Book&);

    string getName() const;
    string getAuthor() const;
    int getYear() const;
    int getCount() const;

    void setName(string);
    void setAuthor(string);
    void setYear(int);

    friend bool hasSameAuthor(const Book&, const Book&);
    
};

ostream& operator<<(ostream&, const Book&);

bool hasSameAuthor(const Book&, const Book&);
