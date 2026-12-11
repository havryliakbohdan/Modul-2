#include <iostream>
#include <string>
#include "book.h"

using namespace std;

int main(){
    Book b1("Math 6 class", "Kazakov A. M.", 2008);
    Book b2;
    Book b3 = b1;

    b1.setName("Mathanalysis");
    b1.setYear(2020);
    b2.setYear(2015);

    cout<<"\n========RESULT========\n";

    cout << "Book 1: "<< b1 <<"\n";
    cout << "Book 2: "<< b2 <<"\n";
    cout << "Book 3: "<< b3 <<"\n";

    if(hasSameAuthor(b1, b3)){
        cout << "Books 1 and 3 have the same author.\n";
    } else {
        cout << "Books 1 and 3 have different authors.\n";
    }

    cout << "Num of books: "<< b1.getCount()<<"\n";


    return 0;
}