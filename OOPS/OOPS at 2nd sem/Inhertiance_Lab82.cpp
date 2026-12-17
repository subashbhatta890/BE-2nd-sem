/*create two classes publication and sales. The publication class holds title and price amd the sales class holds the total monthly sales.
derive a class called book from both publication ans sales. the book class stores authors name and page count. each of these
three classes and should have  a function Display() to print the information of classes and should have at least one constructor that is inherited
derived class as well. write a program to impelent these classes*/
#include <iostream>
using namespace std;

class Publication
{
protected:
    string title;
    float price;

public:
    Publication(string t, float p)
    {
        title = t;
        price = p;
    }

    void Display()
    {
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }
};

class Sales
{
protected:
    float monthlySales;

public:
    Sales(float s)
    {
        monthlySales = s;
    }

    void Display()
    {
        cout << "Monthly Sales: " << monthlySales << endl;
    }
};

class Book : public Publication, public Sales
{
private:
    string author;
    int pages;

public:
    Book(string t, float p, float s, string a, int pg)
        : Publication(t, p), Sales(s)
    {
        author = a;
        pages = pg;
    }

    void Display()
    {
        cout << "Author: " << author << endl;
        cout << "Pages: " << pages << endl;
    }
};

int main()
{
    Book b("C++ Programming", 650, 1200, "Bjarne", 500);

    // Calling Display() using scope resolution
    b.Publication::Display();
    b.Sales::Display();
    b.Book::Display();

    return 0;
}
