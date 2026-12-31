#include<iostream>
using namespace std;

int main(){

    int n, op;
    string Product[10][5];

    do{
        cout<<"\n";
        cout<<"1. Create Product       \n";
        cout<<"2. GetAll Product       \n";
        cout<<"3. Update Product       \n";
        cout<<"4. GetOne Product       \n";
        cout<<"5. Delete Product       \n";
        cout<<"6. Insert Data          \n";
        cout<<"\n";
        cout<<"Please choose options : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"<===================Create Products==============>\n";
                cout<<"\n";
                cout<<"Enter number of Product : ";cin>>n;

                for(int r=0; r<n; r++){
                    cout<<"\n";
                    cout<<"Product["<<r+1<<"]\n";
                    cout<<"Enter ID       : ";cin>>Product[r][0];
                    cout<<"Enter Name     : ";cin>>Product[r][1];
                    cout<<"Enter Category : ";cin>>Product[r][2];
                    cout<<"Enter Price    : ";cin>>Product[r][3];
                    cout<<"Enter Quantity : ";cin>>Product[r][4];
                }

                cout<<"\n";
                cout<<"Create Product Successfully\n";
                break;
            }
            case 2:{
                cout<<"\n";
                cout<<"GetAll Products\n";
                cout<<"\n";

                for(int r=0; r<n; r++){
                    cout<<"\t--------------------------------------------------------------------\n";
                    for(int c=0; c<5; c++){
                        cout<<"\t"<<Product[r][c]<<"\t";
                    }
                    cout<<"\n";
                }

                cout<<"\n";
                break;
            }
            case 3:{
                cout<<"\n";
                cout<<"Update Product\n";
                cout<<"\n";
                string ID;
                bool find = false;

                cout<<"Enter ID of product : ";cin>>ID;

                for(int r = 0; r<n; r++){
                    if(ID == Product[r][0]){
                        cout<<"\n";
                        cout<<"Product["<<r+1<<"]\n";
                        cout<<"Please Update New Data\n";
                        cout<<"Enter ID       : ";cin>>Product[r][0];
                        cout<<"Enter Name     : ";cin>>Product[r][1];
                        cout<<"Enter Category : ";cin>>Product[r][2];
                        cout<<"Enter Price    : ";cin>>Product[r][3];
                        cout<<"Enter Quantity : ";cin>>Product[r][4];
                        cout<<"\n";
                        find = true;
                        cout<<"Update Product Successfully\n";
                    }
                }
                if(!find){
                    cout<<"Product Not found\n";
                }
                break;

            }
            case 5:{
                cout<<"\n";
                cout<<"Delete Product\n";
                cout<<"\n";
                string ID;
                bool find = false;

                cout<<"Enter ID to Delete Product : ";cin>>ID;

                for(int r=0; r<n; r++){
                    if(ID == Product[r][0]){
                        for(int j = r; j<n-1; j++){
                            Product[j][0] = Product[j+1][0];
                            Product[j][1] = Product[j+1][1];
                            Product[j][2] = Product[j+1][2];
                            Product[j][3] = Product[j+1][3];
                            Product[j][4] = Product[j+1][4];
                        }
                        cout<<"\n";
                        find =true;
                        cout<<"Delete Product Successfully\n";
                        n--;
                    }
                }
                if(!find){
                    cout<<"Product not found!\n";
                }
                break;
            }
            case 6:{
                cout<<"\n";
                cout<<"Insert Product\n";
                cout<<"\n";
                int add;
                cout<<"Add number of Product: ";cin>>add;

                for(int r = n; r<n+add; r++){
                        cout<<"\n";
                        cout<<"Product["<<r+1<<"]\n";
                        cout<<"New Data\n";
                        cout<<"Enter ID       : ";cin>>Product[r][0];
                        cout<<"Enter Name     : ";cin>>Product[r][1];
                        cout<<"Enter Category : ";cin>>Product[r][2];
                        cout<<"Enter Price    : ";cin>>Product[r][3];
                        cout<<"Enter Quantity : ";cin>>Product[r][4];  
                }
                n+=add;
                cout<<"\n";
                cout<<"Add deta Successfully\n";
                break;
            }
        }
    }while(op != 7);

    return 0;
}