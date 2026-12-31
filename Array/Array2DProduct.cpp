#include<iostream>
using namespace std;


int main(){

    string Products[10][5];
    int n;

    cout<<"\n";
    cout<<"<=============Create Product================>\n";
    cout<<"\n";

    cout<<"Enter number of product = ";cin>>n;

    // for(int r=0; r<n; r++){
    //     cout<<"\n";
    //     cout<<"Product["<<r+1<<"]\n";
    //     cout<<"Enter ID    : ";cin>>Products[r][0];
    //     cout<<"Enter name  : ";cin>>Products[r][1];
    //     cout<<"Enter Brand : ";cin>>Products[r][2];
    //     cout<<"Enter Price : ";cin>>Products[r][3];
    //     cout<<"Enter Status: ";cin>>Products[r][4];
    // }

    cout<<"\n";
    cout<<"<=================Create Product===============>\n";
    for(int r=0; r<n; r++){
        cout<<"\n";
        cout<<"Product["<<r+1<<"]\n";
        for(int c=0; c<5; c++){
            if(c == 0){
                cout<<"Enter ID    : ";cin>>Products[r][c];
            }else if(c == 1){
                cout<<"Enter Name  : ";cin>>Products[r][c];
            }else if(c == 2){
                cout<<"Enter Brand : ";cin>>Products[r][c];
            }else if(c == 3){
                cout<<"Enter Price : ";cin>>Products[r][c];
            }else{
                cout<<"Enter Status : ";cin>>Products[r][c];
            }
        }
    }
    cout<<"\n";
    cout<<"Create Product Successfully\n";

    cout<<"\n";
    cout<<"<======================"<<((n <= 1)? "GetOne Product":"GetAll Products")<<"===================>\n";

    cout<<"\n";
    
    for(int r=0; r<n; r++){
        cout<<"|---------------------------------------------------------------------------------------------------|\n";
        cout<<"\t\t";
        for(int c=0; c<5; c++){
            cout<<Products[r][c]<<"\t\t";
        }
        cout<<"\n";
        cout<<"|---------------------------------------------------------------------------------------------------|\n";
        cout<<"\n";
    }
    


    cout<<"\n";
    cout<<"<===================GetOne Product===================>\n";
    cout<<"\n";

    string ID;
    bool find = false;

    cout<<"Enter ID of Product : ";cin>>ID;
    for(int r=0; r<n; r++){
        if(ID == Products[r][0]){
            cout<<"|---------------------------------------------------------------------------------------------------|\n";
            cout<<"\t\t";
            for(int c = 0; c<5; c++){
                cout<<Products[r][c]<<"\t\t";
            }
            cout<<"\n";
            cout<<"|---------------------------------------------------------------------------------------------------|\n";
            cout<<"\n";
            cout<<"Product has found\n";
            find =true;
        }
    }

    if(!find){
        cout<<"Product not found\n";
    }

    return 0;
}