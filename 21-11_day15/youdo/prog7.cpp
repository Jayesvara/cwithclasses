#include<iostream>
using namespace std;

class Bottle
{
private:
    int capacityMl;

public:
    Bottle()
    {
        capacityMl=500;
    }

    Bottle(int c)
    {
        capacityMl=c;
    }

    int getCapacity()
    {
        return capacityMl;
    }
};

int main()
{
    int c;
    cin>>c;

    Bottle b1;
    Bottle b2(c);

    cout<<"Standard "<<b1.getCapacity()<<" | Custom "<<b2.getCapacity();

    return 0;
}