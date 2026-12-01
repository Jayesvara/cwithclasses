#include<iostream>
using namespace std;
class Reception {
    public:
    void welcome(string name){
        cout<<"Welcome"<<name<<endl;
    }
    void welcome(string name, string department){
        cout<<"Welcome"<<name<<"Department"<<department;
    }
};