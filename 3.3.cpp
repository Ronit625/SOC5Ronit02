#include<iostream>
using namespace std;
class Person
{
    public:
    string n;
    int age;
    public:
    void i1()
    {
        cout<<"Enter name: ";
        cin>>n;
        cout<<"Enter age: ";
        cin>>age;
    }
    void display()
    {
        cout<<"Name: "<<n<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class Student:virtual public Person
{
    public:
    int rolln;
    public:
    void i2()
    {
        cout<<"Enter roll number: ";
        cin>>rolln;
    }
    void d2()
    {
        cout<<"Roll number: "<<rolln<<endl;
    }
};
class Employee:virtual public Person
{
    public:
    int empid;
    public:
    void i3()
    {
        cout<<"Enter employee id: ";
        cin>>empid;
    }
    void d1()
    {
        cout<<"Employee id: "<<empid<<endl;
    }
};
class Info:public Student,public Employee
{
    public:
    void display()
    {
        cout<<"Name: "<<n<<endl;
        cout<<"Age: "<<age<<endl;
        Student::d2();
        Employee::d1();
    }
};
int main()
{
    Info ob;
    ob.i1();
    ob.i2();
    ob.i3();
    ob.d2();
    ob.d1();
    ob.display();

    cout<<"Ambiguity"<<endl;
    ob.Student::display();
    ob.Employee::display();
    return 0;
}

