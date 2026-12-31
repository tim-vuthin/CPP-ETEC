#include<iostream>
using namespace std;

template <class T>

class Calculate{
    private:
        T a;
        T b;

    public:

        Calculate(){
            a = 0;
            b = 0;
        }
    
        void Output(){
            cout<<"Sum = "<<a + b<<endl;
        }
        T sum(T a, T b){
            return a + b;
        }

        T sub(T a, T b){
            return a - b;
        }

        T multiply(T a , T b){
            return a * b;
        }

        T devide(T a, T b){
            return a / b;
        }
};

int main(){


    Calculate<int> obj2;

    cout<<"Sum  = "<<obj2.sum(1, 5)<<endl;
    cout<<"Sum  = "<<obj2.sum(1, 5)<<endl;
    cout<<"Sum  = "<<obj2.sum(1, 5)<<endl;
    cout<<"Sum  = "<<obj2.sum(1, 5)<<endl;

    Calculate<float> obj3;


    return 0;
}