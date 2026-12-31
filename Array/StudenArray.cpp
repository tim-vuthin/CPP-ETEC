#include<iostream>
using namespace std;

int main(){

    int id[10];
    string name[10];
    string gender[10];
    string email[10];
    float score[10];
    char grade[10];
    int n;

    cout<<"\n";
    cout<<"<=================Create Student===============>\n";
    cout<<"\n";
    cout<<"Enter number of Student to create = ";cin>>n;

    for(int i=0; i<n; i++){
        cout<<"\n";
        cout<<"Student["<<i+1<<"]\n";
        cout<<"Enter ID        : ";cin>>id[i];
        cout<<"Enter Name      : ";cin>>name[i];
        cout<<"Enter Gender    : ";cin>>gender[i];
        cout<<"Enter Email     : ";cin>>email[i];
        cout<<"Enter Score     : ";cin>>score[i];
        cout<<"Enter Grade     : ";cin>>grade[i];
    }
    cout<<"\n";
    cout<<"<==================GetAll Student=======================>\n";
    cout<<"\n";

    for(int i=0; i<n; i++){

        cout<<"\n";
        cout<<"Student["<<i+1<<"]\n";
        cout<<"ID             : "<<id[i]<<endl;
        cout<<"Name           : "<<name[i]<<endl;
        cout<<"Gender         : "<<gender[i]<<endl;
        cout<<"Email          : "<<email[i]<<endl;
        cout<<"Score          : "<<score[i]<<endl;
        cout<<"Grade          : "<<grade[i]<<endl;
    }

    return 0;
}