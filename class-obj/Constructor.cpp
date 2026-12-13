#include<iostream>
using namespace std;


class Student{
    private:
    int id;
    string name;
    string gender;
    float score;
    char grade;

    public:

    int ID(){
        return id;
    }

    string Name(){
        return name;
    }

    string Gender(){
        return gender;
    }

    float Score(){
        return score;
    }

    char Grade(){
        return grade;
    }

    void Input(){
        cout<<"\n";
        cout<<"Enter ID       : ";cin>>id;
        cout<<"Enter Name     : ";cin>>name;
        cout<<"Enter Gender   : ";cin>>gender;
        cout<<"Enter Score    : ";cin>>score;
        cout<<"Enter Grade    : ";cin>>grade;
    }

    void Output(){
        cout<<"\n";
        cout<<"ID       : "<<id<<endl;
        cout<<"Name     : "<<name<<endl;
        cout<<"Gender   : "<<gender<<endl;
        cout<<"Score    : "<<score<<endl;
        cout<<"Grade    : "<<grade<<endl;
    }

};


int main(){

    Student student[10];

    int op, n;

    do{
        cout<<"\n";
        cout<<"1. Create Student     \n";
        cout<<"2. GetAll Student     \n";
        cout<<"3. Update Student     \n";
        cout<<"4. GetOne Student     \n";
        cout<<"5. Delete Student     \n";
        cout<<"6. Insert Student     \n";
        cout<<"7. Exite              \n";
        cout<<"\n";
        cout<<"Please choose option  : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"<=========================Create Student=================>\n";
                cout<<"\n";
                cout<<"Enter number of student  : ";cin>>n;

                for(int i=0; i<n; i++){
                    cout<<"Student["<<i+1<<"]\n";
                    student[i].Input();
                }

                cout<<"\n";
                cout<<"Create Student Successfully\n";
                break;
            }

            case 3:{
                cout<<"\n";
                cout<<"<==================GetOne===================>\n";

                int id;
                bool find = false;

                cout<<"\n";
                cout<<"Enter ID of student : ";cin>>id;

                for(int i=0; i<n; i++){
                    if(id == student[i].ID()){
                        student[i].Output();
                        find = true;
                        cout<<"\n";
                        cout<<"Student hos found\n";
                    }
                }
                if(!find){
                    cout<<"Student not found\n";
                }
            }

            case 4:{
                int id;
                bool find = false;

                for(int i=0; i<n-1; i++){
                    if(id == student[i].ID()){
                        for(int j=i; j<n-i; j++){
                            student[j] = student[j+1];
                        }
                        find = true;
                        cout<<"\n";
                        cout<<"Delete Successfully\n";
                    }
                }
            }
            case 6:{
                int add;
                cin>>add;
                for(int i = n; i<n+add; i++){
                    student[i].Input();
                }
                n+=add;
            }
            case 8:{
                system("cls");
                break;
            }
        }
    }while(op != 0); 

    return 0;
    
}