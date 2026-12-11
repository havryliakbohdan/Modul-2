#include <iostream>
#include <string>

using namespace std;

enum Category { Fiction, Science, History, Rom_com };

struct BookNote {
    string name;
    Category theme;
    int pages;
};

int biggestBook(BookNote* b, int n, Category c) {
    int maxPages = -1;
    for (int i = 0; i < n; i++) {
        if (b[i].theme == c && b[i].pages > maxPages) {
            maxPages = b[i].pages;
        }
    }
    return maxPages;
}

void stats(BookNote* b, int n) {
    int summ = 0;
    int count = 0;
    for (int i = 0; i < n; i++) {
        summ += b[i].pages;
        if (b[i].pages < 150) count ++;
    }
    cout << "Sum of pages: "<< summ <<" , Num of short books: "<< count<<"\n";
}

int main(){

    int n;
    cout << "Enter the number of books: "; cin >> n;
    BookNote* bookNotes = new BookNote[n];

    for(int i = 0; i < n; i++){
        cout << "Book "<<i+1<<"\n";
        cout << "Enter the name of book " << i + 1 << ": "; cin >> bookNotes[i].name;
        cout << "Enter the category of book " << i + 1 << " (0: Fiction, 1: Science, 2: History, 3: Rom_com): ";
        int c;
        cin >> c;
        bookNotes[i].theme = static_cast<Category>(c);
        cout << "Enter the number of pages in book " << i + 1 << ": "; cin >> bookNotes[i].pages;
    }
    cout <<"\n========RESULT========\n";
    stats(bookNotes, n);

    int cat;
    cout << "\nEnter the category to find the biggest book (0: Fiction, 1: Science, 2: History, 3: Rom_com): ";
    
    cin >> cat;
    int maxPages = biggestBook(bookNotes, n, static_cast<Category>(cat));
    cout << "The biggest book in category " << static_cast<Category>(cat) << " has " << maxPages << " pages.\n";

    delete[] bookNotes;
    return 0;
}