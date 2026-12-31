#include<iostream>
using namespace std;

int main(){


    int id[10];
    string name[10];
    string gender[10];
    float salary[10];
    string position[10];
    int n, op;

    do{
        cout<<"\n";
        cout<<"<==============================>\n";
        cout<<"1. Create Employee              \n";
        cout<<"2. GetAll Employee              \n";
        cout<<"3. Update Employee              \n";
        cout<<"4. GetOne Employee              \n";
        cout<<"5. Delete Employee              \n";
        cout<<"6. Insert Employee              \n";
        cout<<"<==============================>\n";
        cout<<"\n";
        cout<<"Please choose options : ";cin>>op;

        switch(op){

            case 1:{
                cout<<"\n";
                cout<<"<====================Create Employee================>\n";
                cout<<"\n";

                cout<<"Enter number of employee = ";cin>>n;

                for(int i=0; i<n; i++){
                    cout<<"\n";
                    cout<<"Employee["<<i+1<<"] \n";
                    cout<<"Enter ID       : ";cin>>id[i];
                    cout<<"Enter Name     : ";cin>>name[i];
                    cout<<"Enter Gender   : ";cin>>gender[i];
                    cout<<"Enter Position : ";cin>>position[i];
                    cout<<"Enter Salary   : ";cin>>salary[i]; 
                }
                cout<<"\n";
                cout<<"create Employeee successfully\n";
                break;
            }
            
            case 2:{
                cout<<"\n";
                cout<<"<==============GetAll Employee================>\n";
                cout<<"\n";
                
                for(int i=0; i<n; i++){

                    cout<<"Employee["<<i+1<<"]\n";
                    cout<<"ID        : "<<id[i]<<endl;
                    cout<<"Name      : "<<name[i]<<endl;
                    cout<<"Gender    : "<<gender<<endl;
                    cout<<"Position  : "<<position[i]<<endl;
                    cout<<"Salary    : "<<salary[i]<<endl;
            
                }
                cout<<"\n";
                cout<<"GetAlll Employee has Successfully\n";
                break;
            }
            case 3:{
                cout<<"\n";
                cout<<"<==================Update Employee================>\n";
                cout<<"\n";
                
                int ID;
                bool find = false;

                cout<<"Enter ID of employee to update = ";cin>>ID;

                for(int i=0; i<n; i++){
                    if(ID == id[i]){
                        cout<<"\n";
                        cout<<"Employee search has found\n";
                        cout<<"Please Update data of empoyee\n";
                        cout<<"Employee["<<i+1<<"]\n";
                        cout<<"Enter ID     : ";cin>>id[i];
                        cout<<"Enter Name   : ";cin>>name[i];
                        cout<<"Enter Gender : ";cin>>gender[i];
                        cout<<"Enter POsition : ";cin>>position[i];
                        cout<<"Enter Salary  : ";cin>>salary[i];
                        cout<<"\n";
                        cout<<"Update Employee Successfully\n";
                        find = true;
                    }   
                }
                if(!find){
                    cout<<"Employee not found\n";
                }
                break;
            }
            case 5:{
                cout<<"\n";
                cout<<"<================Delete Employee===================>\n";
                cout<<"\n";
                
                int ID;
                bool find = false;

                cout<<"Enter ID to delete Employee = ";cin>>ID;
                
                for(int i=0; i<n-1; i++){
                    if(ID == id[i]){
                        for(int j=i; j<n-1; j++){
                            id[j] = id[j+1];
                            name[j] = name[j+1];
                            gender[j] = gender[j+1];
                            position[j] = position[j+1];
                            salary[j] = salary[j+1];
                        }
                        find = true;
                        n--;
                        cout<<"\n";
                        cout<<"Delete Employee Successfully\n";
                    }
                }
                if(!find){
                    cout<<"Employee not found\n";
                }
                break;
            }
        }

    }while(op != 0);

    return 0;
}