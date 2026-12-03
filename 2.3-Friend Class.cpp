#include<iostream>
using namespace std;
class A
{
    int a;
    public:
    void input()
    {
        cout<<"Enter value of A: ";
        cin>>a;
    }
    friend class B;
};
class B
{
    public:
    void display(A ob)
    {
        cout<<"Value of A is: "<<ob.a<<endl;
    }
};
int main()
{
    A ob1;
    B ob2;
    ob1.input();
    ob2.display(ob1);
    return 0;
}