#include <iostream>
#include <fstream>

using namespace std;

int main(){

    fstream read("StudentData.txt", ios::in);


    int id;
    string name;
    string gender;
    float score;
    char grade;

    while (read>>id>>name>>gender>>score>>grade)
    {
        cout<<"\t"<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<score<<"\t"<<grade<<endl;
    }
    
    read.close();

    return 0;
}