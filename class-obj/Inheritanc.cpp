#include<iostream>
using namespace std;

class Employee{
    public:
    void Work(){
        cout<<"Employee is working\n";
    }
};

class Manager : public Employee{
    public:
    void Manage(){
        cout<<"Manager is managing\n";
    }
};

int main(){

    Manager m;

    m.Work();
    m.Manage();
    return 0;
}