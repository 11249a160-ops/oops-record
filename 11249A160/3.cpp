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
        cout << "\nTitle: " << title << "\nAuthor: " << author << "\nPrice: " << price << endl;
    }
};

int main() {
    Book b;
    b.getData();
    b.display();
    return 0;
}
