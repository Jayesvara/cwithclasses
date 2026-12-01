#include<iostream>
using namespace std;

class Warehouse
{
private:
    int capacity,stock;

public:
    Warehouse(int c,int s)
    {
        capacity=c;
        stock=s;
    }

    int getStock()
    {
        return stock;
    }

    int freeSpace()
    {
        return capacity-stock;
    }

    bool remove(int quantity)
    {
        if(quantity>0 && quantity<=stock)
        {
            stock-=quantity;
            return true;
        }
        return false;
    }

    bool add(int quantity)
    {
        if(quantity>0 && quantity<=freeSpace())
        {
            stock+=quantity;
            return true;
        }
        return false;
    }
};

int main()
{
    int ca,sa,cb,sb,n,q;
    cin>>ca>>sa>>cb>>sb>>n;

    Warehouse a(ca,sa);
    Warehouse b(cb,sb);

    for(int i=0;i<n;i++)
    {
        cin>>q;

        if(q>0 && q<=a.getStock() && q<=b.freeSpace())
        {
            a.remove(q);
            b.add(q);
            cout<<"Accepted ";
        }
        else
        {
            cout<<"Rejected ";
        }

        cout<<"A "<<a.getStock()<<" B "<<b.getStock()<<endl;
    }

    return 0;
}