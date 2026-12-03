#include<iostream>
using namespace std;
class PersonalDetails
{
    public:
    string n;
    int age;
    public:
    void input()
    {
        cout<<"Enter name: ";
        cin>>n;
        cout<<"Enter age: ";
        cin>>age;
    }
};
class SalaryDetails
{
    public:
    float salary;
    public:
    void getData()
    {
        cout<<"Enter salary: ";
        cin>>salary;
    }
};
class Employee:public PersonalDetails,public SalaryDetails
{
    public:
    void display()
    {
        cout<<"Name: "<<n<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
int main()
{
    Employee e;
    e.input();
    e.getData();
    e.display();
    return 0;
}

class Shape
{
    public:
    float l,b;
    public:
    void input()
    {
        cout<<"Enter length: ";
        cin>>l;
        cout<<"Enter breadth: ";
        cin>>b;
    }
};
class Circle:public Shape
{
    public:
    void area()
    {
        cout<<"Area of Circle: "<<3.14*l*l<<endl;
    }
};
class Rectangle:public Shape
{
    public:
    void area()
    {
        cout<<"Area of Rectangle: "<<l*b<<endl;
    }
};
int main()
{
    Circle c;
    Rectangle r;
    c.input();
    c.area();
    r.input();
    r.area();
    return 0;
}