#include <iostream>
using namespace std;

class Book {
    string title, author;
    float price;
public:
    void getData() {
        cout << "Enter title, author, price: ";
        cin >> title >> author >> price;
    }
    void display() {
        cout << title << "\t" << author << "\t" << price << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of books: ";
    cin >> n;
    Book b[50];
    for (int i = 0; i < n; i++) b[i].getData();
    cout << "\nTitle\tAuthor\tPrice\n";
    for (int i = 0; i < n; i++) b[i].display();
    return 0;
}
