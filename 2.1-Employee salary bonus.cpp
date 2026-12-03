#include<iostream>
using namespace std;
class Employee
{
    string em_name;
    float em_salary;
    float em_id;
    float bonus;
    public:
    Employee(string name,float salary,float id,float b)
    {
        em_name=name;
        em_salary=salary;
        em_id=id;
        bonus=b;
    }
    Employee()
    {
        em_name=" ";
        em_salary=0;
        em_id=0;
        bonus=0;
    }
    void input()
    {
        cout<<"Enter employee name: ";
        cin>>em_name;
        cout<<"Enter employee salary: ";
        cin>>em_salary;
        cout<<"Enter employee ID: ";
        cin>>em_id;
        cout<<"Enter employee bonus percentage: ";
        cin>>bonus;
    }
    void display()
    {
        em_salary=em_salary+(em_salary*bonus/100);
        cout<<"Employee name: "<<em_name<<endl;
        cout<<"Employee ID: "<<em_id<<endl;
        cout<<"Employee new salary: "<<em_salary<<endl;
    }
};
int main()
{
    Employee e;
    e.input();
    e.display();
    return 0;
}