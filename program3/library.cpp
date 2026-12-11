#include "library.h"
#include <stdexcept>

Publication::Publication(string title, string author, int pages): title(title), author(author), pages(pages) {
    if (pages <= 0)
        throw invalid_argument("pages must be > 0");
}
Publication::Publication(): title("unknown"), author("unknown"), pages(0) {}

string Publication::getTitle()const{return title;}
string Publication::getAuthor()const{return author;}
int Publication::getPages()const{return pages;}

void Publication::setTitle(string title){this->title = title;}
void Publication::setAuthor(string author){this->author = author;}
void Publication::setPages(int pages){
    if (pages <= 0)
        throw invalid_argument("pages must be > 0");
    this->pages = pages;
}

LibraryBook::LibraryBook(string title, string author, int pages, string i, int c): Publication(title, author, pages), isbn(i), copies(c) {
    if (copies < 0)
        throw invalid_argument("copies must be >= 0");

    int digits = 0;
    for (int i = 0; i < isbn.length(); i++) {
        char c = isbn[i];
        if (c >= '0' && c <= '9')
            digits++;
        else if (c != '-')
            throw invalid_argument("Error in isbn");
    }
    if (digits != 13)
        throw invalid_argument("in isbn must be 13 doigits");
}

LibraryBook::LibraryBook(): Publication(), isbn("unknown"), copies(0) {}

int LibraryBook::getCopies()const{return copies;}
string LibraryBook::getISBN()const{return isbn;}
int LibraryBook::loanDays()const{
    if (copies == 0)
        throw runtime_error("No copies available");
    return getPages() / 35;
}
void LibraryBook::setCopies(int copies){
    if (copies < 0)
        throw invalid_argument("copies must be >= 0");
    this->copies = copies;
}