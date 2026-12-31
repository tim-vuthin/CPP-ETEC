#include<iostream>
using namespace std;

int main(){

    int  a = 90;
    int *p = &a;

    cout<<"\n";
    cout<<"Value of a   = "<<a<<endl;
    cout<<"address of a = "<<&a<<endl;
    cout<<"------------------------------\n";
    cout<<"Value of *p  = "<<*p<<endl;
    cout<<"Address of value  = "<<p<<endl;
    cout<<"Address of &p = "<<&p<<endl;

    return 0;
}