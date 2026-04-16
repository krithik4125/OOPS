#include<iostream>
using namespace std;
class Book
{
    private:
    int book_id;
    string book_title;
    float price;

    public:
    void setData(int id, string t, float p)
    {
        book_id = id;
        book_title = t;
        price = p;
    }

    void display()
    {
        cout << "Book ID: " << book_id << endl;
        cout << "Title: " << book_title << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{

    Book *ptr;
    ptr = new Book;
    ptr->setData(101, "GREY MAN", 499.99);
    cout << "Book Details:\n";
    ptr->display();

    return 0;
}