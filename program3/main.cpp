#include "library.h"
#include <fstream>
#include <iostream>
#include <stdexcept>

int main() {
    LibraryBook* books = nullptr;

    try {
        ifstream in("books.tsv");
        if (!in)
            cout<<"Not found books.tsv";

        int n = 0;
        string line;
        while (getline(in, line))
            if (line != "" && line != "\r")
                n++;

        in.clear();
        in.seekg(0);

        LibraryBook* books = new LibraryBook[n];

        for (int i = 0; i < n; i++) {
            string title, author, pages, isbn, copies;
            in >> ws;
            getline(in, title, '\t');
            getline(in, author, '\t');
            getline(in, pages, '\t');
            getline(in, isbn, '\t');
            getline(in, copies);

            books[i] = LibraryBook(title, author, stoi(pages), isbn, stoi(copies));
        }

        ofstream out("report.txt");
        for (int i = 0; i < n; i++)
            if (books[i].getCopies() > 0)
                out << books[i].getTitle() << " | " << books[i].getAuthor() << " | Term (days): " << books[i].loanDays() << '\n';

        cout << "Res in report.txt\n";
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << '\n';
    }
    catch (const runtime_error& e) {
        cout << "File error: " << e.what() << '\n';
    }

    delete[] books;
    return 0;
}