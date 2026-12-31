#include<iostream>

using namespace std;

int main(){

    string name[20];

    int n;

    cout<<"Enter number of name = ";cin>>n;

    for(int i=0; i<n; i++){
        cout<<"Enter name["<<i<<"] = ";cin>>name[i];
    }


    return 0;
}