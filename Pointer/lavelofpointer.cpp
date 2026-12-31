#include<iostream>
using namespace std;

int main(){

    int a = 3;

    int *p1, **p2, ***p3, ****p4, *****p5;

    p1 = &a;
    p2 = &p1;
    p3 = &p2;
    p4 = &p3;
    p5  = &p4;
    int x = 90;

    cout<<"\n";
    cout<<"value of *p1 = "<<*p1<<endl;
    cout<<"value of **p2 = "<<**p2<<endl;
    cout<<"value of ***p3 = "<<***p3<<endl;
    cout<<"value of ****p4 = "<<****p4<<endl;
    cout<<"value of *****p5 = "<<*****p5<<endl;


    ****p5 = &x;

    cout<<"\n";
    cout<<"value of *p1 = "<<*p1<<endl;
    cout<<"value of **p2 = "<<**p2<<endl;
    cout<<"value of ***p3 = "<<***p3<<endl;
    cout<<"value of ****p4 = "<<****p4<<endl;
    cout<<"value of *****p5 = "<<*****p5<<endl;
    return 0;
}