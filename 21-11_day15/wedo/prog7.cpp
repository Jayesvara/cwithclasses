#include<iostream>
using namespace std;

class Ticket
{
private:
    int price;

public:
    Ticket()
    {
        price=50;
    }

    Ticket(int p)
    {
        price=p;
    }

    int getPrice()
    {
        return price;
    }
};

int main()
{
    int p;
    cin>>p;

    Ticket t1;
    Ticket t2(p);

    cout<<"Standard price "<<t1.getPrice()<<" | Special price "<<t2.getPrice();

    return 0;
}