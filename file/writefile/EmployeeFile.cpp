#include<iostream>
#include<fstream>

using namespace std;

int main(){


    fstream write("EmployeeFile.txt", ios::app);

    if(!write){
        cout<<"File not exited\n";
        return 0;
    }

    int id;
    char name[20];
    char gender[20];
    char email[50];
    char position[50];
    float salary;
    int n;

    cout<<"\n";
    cout<<"Enter number of Employee : ";cin>>n;

    for(int i=1; i<=n; i++){
        cout<<"\n";
        cout<<"Enter ID     : ";cin>>id;
        cout<<"Enter Name   : ";cin>>name;
        cout<<"Enter Email   : ";cin>>email;
        cout<<"Enter Gender   : ";cin>>gender;
        cout<<"Enter Position : ";cin>>position;
        cout<<"Enter Salary : ";cin>>salary;

        write<<"\t"<<id
         <<"\t"<<name
         <<"\t"<<gender
         <<"\t"<<position
         <<"\t"<<email
         <<"\t"<<salary<<endl;

    }

    
    write.close();


    return 0;
}