#pragma once
#include <string>
using namespace std;

class Publication {
private:
    string title;

protected:
    string author;
    int pages = 0;

public:
    Publication();
    Publication(string, string, int);

    string getTitle()const;
    int getPages()const;
    string getAuthor()const;

    void setTitle(string);
    void setAuthor(string);
    void setPages(int);
};

class LibraryBook : public Publication {
    string isbn;
    int copies = 0;

public:
    LibraryBook();
    LibraryBook(string, string, int, string, int);

    int getCopies()const;
    string getISBN()const;
    int loanDays()const;

    void setCopies(int);
};