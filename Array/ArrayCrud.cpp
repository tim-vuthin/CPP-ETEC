#include<iostream>
using namespace std;

int main(){

    int array[50];
    int n, op;

    do{
        cout<<"\n";
        cout<<"<===============================>\n";
        cout<<"1. Input Value                   \n";
        cout<<"2. Output Value                  \n";
        cout<<"3. Update Value by Index         \n";
        cout<<"4. Delete Value by index         \n";
        cout<<"5. Insert Value                  \n";
        cout<<"6. Sort Value                    \n";
        cout<<"5. Exit..........................\n";
        cout<<"<===============================>\n";
        cout<<"\n";
        cout<<"Please choose options : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"<=====================Input Value====================>\n";
                cout<<"\n";
                cout<<"Enter number of value = ";cin>>n;

                for(int i=0; i<n; i++){

                    cout<<"Enter array["<<i<<"] = ";cin>>array[i];

                }
                cout<<"\n";
                cout<<"Already input value of array\n";
                
                break;
            }
            case 2:{
                cout<<"\n";
                cout<<"<======================Output Value===================>\n";
                cout<<"\n";
                
                for(int i=0; i<n; i++){
                    cout<<"array["<<i<<"] = "<<array[i]<<endl;
                }

                cout<<"\n";
                break;
            }
            case 3:{
                cout<<"\n";
                cout<<"<=================Update Value =================>\n";
                cout<<"\n";

                int index;
                bool find = false;

                cout<<"Enter index of array for update value = ";cin>>index;

                for(int i=0; i<5; i++){
                    if(index == i){
                        cout<<"array["<<i<<"] = "<<array[i]<<endl;
                        cout<<"value of array at index ["<<i<<"]\n";
                        cout<<"\n";
                        cout<<"Please update value of array at index ["<<i<<"] = ";
                        cin>>array[i];
                    }
                }
                break;
            }
        }

    }while(op != 5);


    return 0;
}