#include<iostream>
using namespace std;
class Person
{
    public:
    int age;
    string name;
    public:
    void input()
    {
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
};
class Student:public Person
{
    public:
    int rollno;
    string stu_id;
    public:
    void input()
    {
        cout<<"Enter roll number: ";
        cin>>rollno;
        cout<<"Enter student ID: ";
        cin>>stu_id;
    }
    void display()
    {
        cout<<"Student Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll Number: "<<rollno<<endl;
        cout<<"Student ID: "<<stu_id<<endl;
    }
};
int main()
{
    Student s;
    s.input();
    s.display();
    return 0;
}

class Vehicle
{
    public:
    string brand;
    string model;
    public:
    void input()
    {
        cout<<"Enter brand: ";
        cin>>brand;
        cout<<"Enter model: ";
        cin>>model;
    }
};
class Car:public Vehicle
{
    public:
    string color;
    public:
    void input()
    {
        cout<<"Enter color: ";
        cin>>color;
    }
    void display()
    {
        cout<<"Car Brand: "<<brand<<endl;
        cout<<"Car Model: "<<model<<endl;
        cout<<"Color: "<<color<<endl;
    }
};
class ElectricCar:public Car
{
    public:
    int b_cap;
    public:
    void input()
    {
        cout<<"Enter battery capacity: ";
        cin>>b_cap;
    }
    void display()
    {
        cout<<"Electric Car Brand: "<<brand<<endl;
        cout<<"Electric Car Model: "<<model<<endl;
        cout<<"Color: "<<color<<endl;
        cout<<"Battery Capacity: "<<b_cap<<endl;
    }
};
int main()
{
    ElectricCar e;
    e.input();
    e.display();
    return 0;
}