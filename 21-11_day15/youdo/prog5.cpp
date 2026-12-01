#include<iostream>
using namespace std;

class RoomSetting
{
private:
    int temperature;

public:
    RoomSetting()
    {
        temperature=24;
    }

    bool setTemperature(int value)
    {
        if(value>=16 && value<=30)
        {
            temperature=value;
            return true;
        }
        return false;
    }

    int getTemperature()
    {
        return temperature;
    }
};

int main()
{
    RoomSetting r;
    int a,b;
    cin>>a>>b;

    if(r.setTemperature(a))
        cout<<"Accepted "<<r.getTemperature()<<endl;
    else
        cout<<"Rejected "<<r.getTemperature()<<endl;

    if(r.setTemperature(b))
        cout<<"Accepted "<<r.getTemperature()<<endl;
    else
        cout<<"Rejected "<<r.getTemperature()<<endl;

    return 0;
}