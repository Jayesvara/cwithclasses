#include<iostream>
using namespace std;

class MarkRecord
{
private:
    int mark;

public:
    MarkRecord()
    {
        mark=0;
    }

    bool setMark(int value)
    {
        if(value>=0 && value<=100)
        {
            mark=value;
            return true;
        }
        return false;
    }

    int getMark()
    {
        return mark;
    }
};

int main()
{
    MarkRecord m;
    int a,b;
    cin>>a>>b;

    if(m.setMark(a))
        cout<<"Accepted "<<m.getMark()<<endl;
    else
        cout<<"Rejected "<<m.getMark()<<endl;

    if(m.setMark(b))
        cout<<"Accepted "<<m.getMark()<<endl;
    else
        cout<<"Rejected "<<m.getMark()<<endl;

    return 0;
}