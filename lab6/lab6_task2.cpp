#include<iostream>
using namespace std;
class Book {
public:
    string title;
    string author;
    double price;

    void display() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;

    }
};
int main() {
    Book books[3];
    books[0].title = "The Alchemist";
    books[0].author = "Paulo Coelho";
    books[0].price = 500;
    books[1].title = "Harry Potter";
    books[1].author = "J.K. Rowling";
    books[1].price = 800;
    books[2].title = "Rich Dad Poor Dad";
    books[2].author = "Robert Kiyosaki";
    books[2].price = 600;
        books[0].display();
    books[1].display();
    books[2].display();

    return 0;
}