#include<iostream>
using namespace std;

class Wallet
{
private:
    int balance;

public:
    Wallet(int b)
    {
        balance=b;
    }

    bool topUp(int amount)
    {
        if(amount>0)
        {
            balance+=amount;
            return true;
        }
        return false;
    }

    bool purchase(int amount)
    {
        if(amount>0 && amount<=balance)
        {
            balance-=amount;
            return true;
        }
        return false;
    }

    int getBalance()
    {
        return balance;
    }
};

int main()
{
    int b,n,amount;
    char op;
    cin>>b>>n;

    Wallet w(b);

    for(int i=0;i<n;i++)
    {
        cin>>op>>amount;

        bool result;

        if(op=='T')
            result=w.topUp(amount);
        else
            result=w.purchase(amount);

        if(result)
            cout<<"Accepted "<<w.getBalance()<<endl;
        else
            cout<<"Rejected "<<w.getBalance()<<endl;
    }

    return 0;
}