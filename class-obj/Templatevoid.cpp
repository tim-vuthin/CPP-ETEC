#include<iostream>
using namespace std;

template <typename T>

void Calculate(T a, T b){

    cout<<"\n";
    cout<<"Sum = "<<a + b<<endl;
    cout<<"Sub = "<<a - b<<endl;
    cout<<"Devide = "<<a / b<<endl;
    cout<<"Multiply = "<<a * b<<endl;
}

int main(){


    int a= 8, b = 9;

    Calculate(a, b);

    return 0;
}