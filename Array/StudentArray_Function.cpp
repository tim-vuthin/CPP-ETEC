#include<iostream>
using namespace std;

    int id[10];
    string name[10];
    string gender[10];
    string email[10];
    float score[10];
    char grade[10];

void CreateStudent(int n){
    cout<<"\n";
    cout<<"<==================Create Student===================>\n";
    
    for(int i=0; i<n; i++){
        cout<<"\n";
        cout<<"Student["<<i+1<<"]\n";
        cout<<"Enter ID     : ";cin>>id[i];
        cout<<"Enter Name   : ";cin>>name[i];
        cout<<"Enter Ggender: ";cin>>gender[i];
        cout<<"Enter Score  : ";cin>>score[i];
        cout<<"Enter Grade  : ";cin>>grade[i];
    }
    cout<<"\n";
    cout<<"Create Student Successfully\n";
}

void GetAllStudent(int n){
    cout<<"\n";
    cout<<"<================GetAlL Student=================>\n";
    
    for(int i=0; i<n; i++){
        cout<<"\n";
        cout<<"Student["<<i+1<<"]\n";
        cout<<"ID       : "<<id[i]<<endl;
        cout<<"Name     : "<<name[i]<<endl;
        cout<<"Gender   : "<<gender[i]<<endl;
        cout<<"Email    : "<<email[i]<<endl;
        cout<<"Score    : "<<score[i]<<endl;
        cout<<"Grade    : "<<grade[i]<<endl;
    }
}

void Update(int n){
    cout<<"\n";
    cout<<"<=================Update Data=================>\n";
    cout<<"\n";

    int ID;
    bool find = false;
    cout<<"Enter ID to find user for update = ";cin>>ID;

    for(int i=0; i<n; i++){
        if(ID == id[i]){
            cout<<"\n";
            cout<<"Student ID has found\n";
            cout<<"Please update new infomation\n";
            cout<<"Enter Name      : ";cin>>name[i];
            cout<<"Enter Gender    : ";cin>>gender[i];
            cout<<"Enter Emaill    : ";cin>>email[i];
            cout<<"Enter Score     : ";cin>>score[i];
            cout<<"Enter Grade     : ";cin>>grade[i];
            find  = true;
            cout<<"\n";
            cout<<"Update Student infomation successfully\n";
        }
    }

    if(!find){
        cout<<"\n";
        cout<<"Student ID not found\n";
    }

}


void Delete(int &n){
    cout<<"\n";
    cout<<"<====================Delete==================>\n";
    cout<<"\n";

    int ID;
    bool find = false;

    cout<<"Enter ID to find student for delete = ";cin>>ID;

    for(int i=0; i<n-1; i++){
        if(ID == id[i]){
            for(int j=i; j<n-i; j++){
                id[j] = id[j+1];
                name[j] = name[j+1];
                gender[j] = gender[j+1];
                email[j] = email[j+1];
                score[j] = score[j+1];
                grade[j] = grade[j+1];
            }
            find = true;
            n--;
            cout<<"\n";
            cout<<"Delete Student Successfully\n";
        }
    }

    if(!find){
        cout<<"Student ID not found\n";
    }
}

void Inert(int &n){
    cout<<"\n";
    cout<<"<==================Insert==================>\n";
    cout<<"\n";

    int add;
    cout<<"Add Student number = ";cin>>add;

    for(int i=n; i<n+add; i++){
        cout<<"\n";
        cout<<"Student["<<i+1<<"]\n";
        cout<<"Enter ID     : ";cin>>id[i];
        cout<<"Enter Name   : ";cin>>name[i];
        cout<<"Enter Ggender: ";cin>>gender[i];
        cout<<"Enter Score  : ";cin>>score[i];
        cout<<"Enter Grade  : ";cin>>grade[i];
    }
    n+=add;
    cout<<"\n";
    cout<<"Add student successfully\n";
}

int main(){

    int n, op;

    do{
        cout<<"\n";
        cout<<"1. Create Student     \n";
        cout<<"2. GetAll Student     \n";
        cout<<"3. Update Student     \n";
        cout<<"4. Delete Student     \n";
        cout<<"5. Insert Student     \n";
        cout<<"\n";
        cout<<"Please choose options = ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"Enter number of Student = ";cin>>n;
                CreateStudent(n);
                break;
            }
            case 2:{
                
                GetAllStudent(n);
                break;
            }
            case 3:{
                Update(n);
                break;
            }

            case 4:{
                Delete(n);
                break;
            }

            case 5:{
                Inert(n);
                break;
            }

            default:{
                cout<<"\n";
                cout<<"Option not found\n";
                break;
            }

        }

    }while(op != 6);


    return 0;
}