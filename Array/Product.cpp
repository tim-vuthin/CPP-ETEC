#include<iostream>
using namespace std;

int id[10];
string name[10];
string brand[10];
string category[10];
float price[10];
long stock[10];

void CreateProduct(int n){
    cout<<"\n";
    cout<<"<================Create Product================>\n";
    cout<<"\n";

    for(int i=0; i<n; i++){
        cout<<"\n";
        cout<<"Product["<<i+1<<"]\n";
        cout<<"Enter ID          : ";cin>>id[i];
        cout<<"Enter Name        : ";cin>>name[i];
        cout<<"Enter Brand       : ";cin>>brand[i];
        cout<<"Enter Category    : ";cin>>category[i];
        cout<<"Enter Price       : ";cin>>price[i];
        cout<<"Enter Stock       : ";cin>>stock[i];
    }
    cout<<"\n";
    cout<<"Create Product Successfully\n";
}

void GetAllProduct(int n){
    cout<<"\n";
    cout<<"<==================GetAll Products================>\n";
    cout<<"\n";

    for(int i=0; i<n; i++){
        cout<<"\n";
        cout<<"Product["<<i+1<<"]\n";
        cout<<"ID            = "<<id[i]<<endl;
        cout<<"Name          = "<<name[i]<<endl;
        cout<<"Brand         = "<<brand[i]<<endl;
        cout<<"Caregory      = "<<category[i]<<endl;
        cout<<"Price         = "<<price[i]<<endl;
        cout<<"Stock         = "<<stock[i]<<endl;
        
    }
    cout<<"All Product"<<((n <= 1)? "":"s")<<" = "<<n<<endl;
}

void UpdateProduct(int n){

}

void DeleteProduct(int &n){
    cout<<"\n";
    cout<<"<==================Delete Product==================>\n";
    cout<<"\n";
    int ID;
    bool find = false;

    cout<<"Enter ID to delete = ";cin>>ID;

    for(int i=0; i<n-1; i++){
        if(ID == id[i]){
            for(int j=0; j<n-1; j++){
                
                id[j] =id[j+1];
                name[j] = name[j+1];
                brand[j] = brand[j+1];
            }
        }
    }
}

int main(){

    int n, op;

    do{

        cout<<"\n";
        cout<<"1. Create Product              \n";
        cout<<"2. GetAll Products             \n";
        cout<<"\n";
        cout<<"Please choose options = ";cin>>op;
        switch(op){
            case 1:{
                cout<<"Enter Number of Product = ";cin>>n;
                CreateProduct(n);
                break;
            }
            case 2:{
                GetAllProduct(n);
                break;
            }
        }

    }while(op != 0);

    return 0;
}