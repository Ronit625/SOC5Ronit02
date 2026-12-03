#include<iostream>
using namespace std;
class B;
class A
{
    int a;
    public:
    void input()
    {
        cout<<"Enter value of a: ";
        cin>>a;
    }
    friend void compare(A,B);
};
class B 
{
    int b;
    public:
    void input()
    {
        cout<<"Enter value of b: ";
        cin>>b;
    }
    friend void compare(A,B);
};
void compare(A ob1,B ob2)
{
    if(ob1.a>ob2.b)
    {
        cout<<ob1.a<<endl;
    }
    else if(ob1.a<ob2.b)
    {
        cout<<ob2.b<<endl;
    }
    else
    {
        cout<<"A and B are equal"<<endl;
    }
}
int main()
{
    A ob1;
    B ob2;
    ob1.input();
    ob2.input();
    cout<<"Larger value is: ";
    compare(ob1,ob2);
    return 0;
}