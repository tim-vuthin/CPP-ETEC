#include<iostream>
using namespace std;

int main(){

    string Employee[10][6];

    int n, op;

    do{
        cout<<"\n";
        cout<<"1. Create Employee       \n";
        cout<<"2. GetAll Employee       \n";
        cout<<"3. Update Employee       \n";
        cout<<"4. Delete Employee       \n";
        cout<<"5. Insert Employee       \n";
        cout<<"\n";
        cout<<"Please choose options : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"Create Employee\n";
                cout<<"\n";
                cout<<"Enter number of Employee  : ";cin>>n;
                
                for(int r=0; r<n; r++){
                    cout<<"\n";
                    cout<<"Employee["<<r+1<<"]\n";
                    cout<<"Enter ID      : ";cin>>Employee[r][0];
                    cout<<"Enter Name    : ";cin>>Employee[r][1];
                    cout<<"Enter Gender  : ";cin>>Employee[r][2];
                    cout<<"Enter Email   : ";cin>>Employee[r][3];
                    cout<<"Enter Position: ";cin>>Employee[r][4];
                    cout<<"Enter Salary  : ";cin>>Employee[r][5];
                }
                cout<<"\n";
                break;
            }
            case 2:{
                cout<<"\n";
                cout<<"GetAll Employee\n";
                cout<<"\n";

                for(int r=0; r<n; r++){
                    for(int c=0; c<6; c++){
                        cout<<"\t"<<Employee[r][c]<<"\t";
                    }
                    cout<<"\n";
                    cout<<"\t-----------------------------------------------------------------------------------------------------\n";
                }
                cout<<"\n";
                break;
            }
            case 3:{
                cout<<"\n";
                cout<<"Update Employee\n";
                cout<<"\n";
                
                string ID;
                bool find = false;

                cout<<"Enter ID to update data : ";cin>>ID;

                for(int r=0; r<n; r++){
                    if(ID == Employee[r][0]){
                        for(int c=0; c<6; c++){
                            cout<<"\n";
                            cout<<"Please Update Employee\n";
                            cout<<"Enter Name    : ";cin>>Employee[r][1];
                            cout<<"Enter Gender  : ";cin>>Employee[r][2];
                            cout<<"Enter Email   : ";cin>>Employee[r][3];
                            cout<<"Enter Position: ";cin>>Employee[r][4];
                            cout<<"Enter Salary  : ";cin>>Employee[r][5];
                        }
                        cout<<"\n";
                        find = true;
                        cout<<"Update Employee successfully\n";
                    }
                }
                if(!find){
                    cout<<"Employee not found\n";
                }
                break;
            }
            case 4:{
                cout<<"\n";
                cout<<"Delete Employee\n";
                cout<<"\n";
                
                string ID;
                bool find = false;

                cout<<"Enter ID to delete Employee : ";cin>>ID;
                for(int r = 0; r<n; r++){
                    if(ID == Employee[r][0]){
                        for(int j= r; j<n-1; j++){
                            Employee[j][0] = Employee[j+1][0];
                            Employee[j][1] = Employee[j+1][1];
                            Employee[j][2] = Employee[j+1][2];
                            Employee[j][3] = Employee[j+1][3];
                            Employee[j][4] = Employee[j+1][4];
                            Employee[j][5] = Employee[j+1][5];
                        }
                        cout<<"\n";
                        cout<<"Delete Successfully\n";
                        find = true;
                        n--;
                    }
                }
                if(!find){
                    cout<<"Employee not found!\n";
                }
                break;
            }

        }

    }while(op != 0);


    string Stadent[10][5];
    

    return 0;
}