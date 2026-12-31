#include<iostream>
using namespace std;

int main(){

    int n;
    int num[10];

    cout<<"Enter number of array = ";cin>>n;

    for(int i=0; i<n; i++){
        cout<<"Enter array num["<<i<<"] = ";cin>>num[i];
    }
    cout<<"\n";
    for(int i = 0; i<n; i++){
        cout<<"array num["<<i<<"] = "<<num[i]<<endl;
    }

    return 0;
}