
#include<iostream>
using namespace std;

int main()
{
    int choice;

    cout<<"EXCEPTION HANDLING"<<endl;
    cout<<"1. Divide by Zero"<<endl;
    cout<<"2. Bank Withdrawal"<<endl;
    cout<<"3. Multiple Exceptions"<<endl;

    cout<<"Enter your choice: ";
    cin>>choice;

    try
    {
        if(choice == 1)
        {
            int a,b;

            cout<<"Enter two numbers: ";
            cin>>a>>b;

            if(b == 0)
                throw b;

            cout<<"Division = "<<a/b<<endl;
        }

        else if(choice == 2)
        {
            float balance,amount;

            cout<<"Enter Account Balance: ";
            cin>>balance;

            cout<<"Enter Withdrawal Amount: ";
            cin>>amount;

            if(amount > balance)
                throw "Insufficient Balance!";

            if(amount <= 0)
                throw "Invalid Withdrawal Amount!";

            balance = balance - amount;

            cout<<"Withdrawal Successful!"<<endl;
            cout<<"Remaining Balance: "<<balance<<endl;
        }

        else if(choice == 3)
        {
            int num;

            cout<<"Enter a number: ";
            cin>>num;

            if(num < 0)
                throw num;

            if(num == 0)
                throw "Number is Zero";

            cout<<"Number is Positive"<<endl;
        }

        else
        {
            throw "Invalid Choice!";
        }
    }

    catch(int x)
    {
        cout<<"Integer Exception Caught!"<<endl;
        cout<<"Error: "<<x<<endl;
    }

    catch(const char* msg)
    {
        cout<<"Exception Caught!"<<endl;
        cout<<"Error: "<<msg<<endl;
    }

    catch(...)
    {
        cout<<"Unknown Exception Occurred!"<<endl;
    }

    return 0;
}
