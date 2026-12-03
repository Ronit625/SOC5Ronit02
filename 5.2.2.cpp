#include<iostream>
using namespace std;
int main()
{
    int c;
    cout<<"Exception Handling"<<endl;
    cout<<"1. Divide by zero"<<endl;
    cout<<"2. Bank Withdrawal"<<endl;
    cout<<"3. Multiple Exception"<<endl;
    cout<<"Enter your choice: ";
    cin>>c;
    try
    {
        if(c==1)
        {
            int a,b;
            cout<<"Enter 2 numbers: "<<endl;
            cin>>a;
            cin>>b;
            if(b==0)
            {
                throw b;
            }
            else
            {
                cout<<"Result: "<<a/b<<endl;
            }
        }
        else if(c==2)
        {
            float b,amt;
            cout<<"Enter balance and amount to withdraw: "<<endl;
            cin>>b;
            cin>>amt;
            if(amt>b)
            {
                throw "Insufficient Balance";
            }
            if(amt<=0)
            {
                throw "Invalid Amount";
            }
            b=b-amt;
            cout<<"Transaction Successful"<<endl;
            cout<<"Remaining Balance: "<<b<<endl;
        }
        else if(c==3)
        {
            int num;
            cout<<"Enter a number: "<<endl;
            cin>>num;
            if(num<0)
            {
                throw num;
            }
            else if(num==0)
            {
                throw "Zero is not allowed";
            }
            cout<<"Number is positive"<<endl;
            else
            {
                throw "Invalid choice";
            }
            catch(int x)
            {
                cout<<"Integer Exception"<<x<<endl;
            }
            catch(const char* msg)
            {
                cout<<"String Exception: "<<msg<<endl;
            }
            catch(...)
            {
                cout<<"Unknown Exception"<<endl;
            }
            return 0;
        }     
             
    }
}