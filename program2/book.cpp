#include <iostream>
#include <string>
#include "book.h"

using namespace std;

int Book::count = 0;

Book::Book(string n, string a, int y): name(n), author(a), year(y) {count++;}
Book::Book(): name("unknown"), author("unknown"), year(0) {count++;}
Book::Book(const Book& other): name(other.name), author(other.author), year(other.year) {count++;}

string Book::getName() const { return name; }
string Book::getAuthor() const { return author;}
int Book::getYear() const {return year;}
int Book::getCount() const {return count;}

void Book::setName(string n) {name= n;}
void Book::setAuthor(string a){author = a;}
void Book::setYear(int y){year = y;}

bool hasSameAuthor(const Book& b1, const Book& b2) {
    return b1.author == b2.author;
}

ostream& operator<<(ostream& out, const Book& b){
    out << "Name: "<< b.getName() <<", Author: "<< b.getAuthor()<<", Year: "<<b.getYear();
    return out;
}

