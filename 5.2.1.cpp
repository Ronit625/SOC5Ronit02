#include<iostream>
using namespace std;
template<class T>
class Calculator
{
    T a,b;
    public:
    int add(T a,T b)
    {
        return a+b;
    }
    int larger(T a,T b)
    {
        if(a>b)
            return a;
        else
            return b;
    }
};
int main()
{
    Calculator<int> c1;
    Calculator<float> c2;
    cout<<"Addition of 45 & 78 is : "<<c1.add(45,78)<<endl;
    cout<<"Addition of 3.5 & 2.5 is : "<<c2.add(3.5,2.5)<<endl;
    cout<<"Larger of 55 & 42 is : "<<c1.larger(55,42)<<endl;
    cout<<"Larger of 71.2 & 14.8 is : "<<c2.larger(71.2,14.8)<<endl;
    return 0;
}