#include<iostream>
using namespace std;
class Book
{
    public:
    int book_id;
    string b_name;
    float p;
    public:
    Book(int i,string n,float price)
    {
        book_id=i;
        b_name=n;
        p=price;
    }
    Book(const Book &b)//Copy constructor
    {
        book_id=b.book_id;
        b_name=b.b_name;
        p=b.p;
    }
    void display()
    {
        cout<<"Book id: "<<book_id<<endl;
        cout<<"Book name: "<<b_name<<endl;
        cout<<"Price: "<<p<<endl;
    }
    ~Book()//Destructor
    {
        cout<<"Destructor called for book: "<<b_name<<endl;
    }
};
int main()
{
    Book b1(1, "C++ Programming", 50.0);
    cout<<"Original Book: "<<endl;
    b1.display();

    Book b2(b1);
    cout<<"Copied Book: "<<endl;
    b2.display();
    return 0;
}