#include<iostream>
using namespace std;

class GateCounter
{
private:
    int count;

public:
    GateCounter()
    {
        count=0;
    }

    void enter()
    {
        count++;
    }

    int getCount()
    {
        return count;
    }
};

int main()
{
    GateCounter g1,g2;
    int n,x;
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>x;

        if(x==1)
            g1.enter();
        else if(x==2)
            g2.enter();
    }

    cout<<"Gate 1 count "<<g1.getCount()<<" | Gate 2 count "<<g2.getCount();

    return 0;
}