
#include <iostream>
#include <fstream>

using namespace std;

int main(){

    fstream write("StudentData.txt", ios::app);

    if(!write){
        cout<<"File is not created!\n";
        return 0;
    }

    int id;
    string name;
    string gender;
    float score;
    char grade;

    cout<<"\n";
    cout<<"<===================Enter Information=============>\n";
    cout<<"\n";
    cout<<"Enter ID     : ";cin>>id;
    cout<<"Enter Name   : ";cin>>name;
    cout<<"Enter Gender : ";cin>>gender;
    cout<<"Enter Score  : ";cin>>score;
    cout<<"Entr Grade   : ";cin>>grade;

    cout<<"\n";
    cout<<"Create Student Successfully\n";

    write<<"\t"<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<score<<"\t"<<grade<<endl;

    write.close();

    fstream read("StudentData.txt", ios::in);

    while (read>>id>>name>>gender>>score>>grade)
    {
        cout<<"\t"<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<score<<"\t"<<grade<<endl;
    }
    
    read.close();
    return 0;
}