#include<iostream>
using namespace std;
class Student
{   
    public:
    int rn;
    static int count;
    public:
    void input()
    {
        cout<<"Enter Roll Number: ";
        cin>>rn;
        count++;
    }
    void display()
    {
        cout<<"Roll Number: "<<rn<<endl;
    }
    static void disC()
    {
        cout<<"Total Students: "<<count<<endl;
    }
};
int Student::count=0;
int main()
{
    Student s1,s2;
    s1.input();
    s2.input();
    cout<<"Student Details: "<<endl;
    s1.display();
    s2.display();
    Student::disC();
    return 0;
}