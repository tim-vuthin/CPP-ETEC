#include<iostream>
#include<fstream>
using namespace std;

int code;
string name;
string category;
float price;
int qty;

void CreateProduct(int n){

    fstream write("ProductData.txt", ios::app);

    if(!write){
        cout<<"File is not exited\n";
        return ;
    }

    cout<<"\n";
    cout<<"<==================Create Product==================>\n";
    for(int i=1; i<=n; i++){
        cout<<"\n";
        cout<<"Product["<<i<<"]\n";
        cout<<"Enter Code       : ";cin>>code;
        cout<<"Enter Name       : ";cin>>name;
        cout<<"Enter Category   : ";cin>>category;
        cout<<"Enter Price      : ";cin>>price;
        cout<<"Enter Quantity   : ";cin>>qty;

        write<<"\t"<<code<<
               "\t"<<name<<
               "\t"<<category<<
               "\t"<<price<<
               "\t"<<qty<<endl;
    }
    cout<<"\n";
    cout<<"Create Product Successfully\n";
    write.close();
}

void ReadProduct(int n){
    cout<<"\n";
    cout<<"<===================Read products=====================>\n";
    cout<<"\n";

    fstream read("ProductData.txt", ios::in);

    while(read >> code >> name >> category >> price >> qty){
        cout<<"\t"<<code<<
               "\t"<<name<<
               "\t"<<category<<
               "\t"<<price<<
               "\t"<<qty<<endl;
    }

    read.close();
}
void UpdateProdct(int n){

    fstream file("ProductData.txt", ios::in);

    if(!file){
        cout<<"File cannot open!";
        return;
    }

    fstream update("UpdateProduct.txt", ios::out | ios::trunc);

    if(!update){
        cout<<"Temporary file cannot open!";
        file.close();
        return;
    }

    int findCode;
    bool find = false;

    cout<<"Enter Code of Product = ";
    cin>>findCode;

    while(file>>code>>name>>category>>price>>qty){

        if(findCode == code){

            cout<<"\nProduct has found\n\n";

            cout<<"Enter Code       : ";cin>>code;
            cout<<"Enter Name       : ";cin>>name;
            cout<<"Enter Category   : ";cin>>category;
            cout<<"Enter Price      : ";cin>>price;
            cout<<"Enter Quantity   : ";cin>>qty;

            find = true;

            cout<<"\nProduct update Successfully\n";
        }

        update<<"\t"<<"00"<<code
              <<"\t"<<name
              <<"\t"<<category
              <<"\t"<<price
              <<"\t"<<qty<<endl;
    }

    file.close();
    update.close();

    if(!find){

        cout<<"\nProduct not found!\n";

        remove("UpdateProduct.txt");
        return;
    }

    if(remove("ProductData.txt") != 0){

        cout<<"Cannot remove original file!";
        return;
    }

    if(rename("UpdateProduct.txt", "ProductData.txt") != 0){

        cout<<"Cannot rename temporary file!";
        return;
    }

    cout<<"\nFile updated successfully!";
}
int main(){


    int n;
    int op;

    do{
        cout<<"\n";
        cout<<"1. Create Product         \n";
        cout<<"2. Read Products          \n";
        cout<<"\n";
        cout<<"Please choose options = ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"Enter number of product = ";cin>>n;
                CreateProduct(n);
                break;
            }
            case 2:{
                ReadProduct(n);
                break;
            }
            case 3:{
                UpdateProdct(n);
                break;
            }
        }
    }while(op != 0);


    return 0;
}