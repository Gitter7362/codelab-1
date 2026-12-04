#include <iostream>
#include <string>
#include <array>
using namespace std;

struct Books {
  string title;
  string author;
  string subject;
  int bookID;
};

int main() {
  Books bookList[5]; // Array to store 5 books
  for (Books &book : bookList) { // iterate over all books
    // input data for each structure member
    cout << "Book " << " Title:" << endl;
    getline(cin, book.title);
    cout << "Book " << " Author:" << endl;
    getline(cin, book.author);
    cout << "Book " << " Subject:" << endl;
    getline(cin, book.subject);
    cout << "Book " << " ID:" << endl;
    cin >> book.bookID;
    cin.ignore(); // avoids \n being read into next title
    cout << endl;
  }
  return 0;
}