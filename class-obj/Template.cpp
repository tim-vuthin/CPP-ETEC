#include<iostream>
using namespace std;

template <typename T>

T Sum(T a, T b){
    return  a + b;
}

int main(){

    int a = 3, b = 7;
    cout<<"Sum = "<<Sum(a, b)<<endl;
    float x = 8.99, y=9.9;
    cout<<"Sum = "<<Sum(x, y)<<endl;
    double c = 0.009, d=9.008;
    cout<<"Sum = "<<Sum(c, d)<<endl;

    string e = "1", f="1";
    cout<<"Sum = "<<Sum(e, f)<<endl;

    return 0;
}