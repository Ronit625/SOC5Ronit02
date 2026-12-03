#include<iostream>
using namespace std;
template<class T>
T maxi(T a,T b)
{
    if(a>b)
        return a;
    else
        return b;
}
template<class T>
T mini(T a,T b)
{
    if(a<b)
        return a;
    else
        return b;
}
template<class T>
void swapV(T&a,T&b)
{
    T temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
    cout<<"Int Values : "<<endl;
    cout<<"Max of 10 and 20 is "<<maxi(10,20)<<endl;
    cout<<"Min of 66 and 32 is "<<mini(66,32)<<endl;
    cout<<"Before swapping, a = 10 & b= 20: "<<endl;
    int a=10,b=20;
    swapV(a,b);
    cout<<"After swapping: a="<<a<<", b="<<b<<endl;

    cout<<"Float Values :"<<endl;
    cout<<"Max of 11.3 and 78.3 is "<<maxi(11.3,78.3)<<endl;
    cout<<"Min of 12.57 and 14278.98 is "<<mini(12.57,14278.98)<<endl;
    cout<<"Before swapping, a = 10.5 & b= 20.5: "<<endl;
    float a1=10.5,b2=20.5;
    swapV(a1,b2);
    cout<<"After swapping: a="<<a1<<", b="<<b2<<endl;
    return 0;
}