#include<iostream>
using namespace std;

int main(){

    int array[50];
    int n, op;

    do{
        cout<<"\n";
        cout<<"<==============================>\n";
        cout<<"1. Input Value                  \n";
        cout<<"2. Output Value                 \n";
        cout<<"3. Update Value by index        \n";
        cout<<"4. Delete Value by index        \n";
        cout<<"5. Inser Value                  \n";
        cout<<"6. Search Value of array by index\n";
        cout<<"<==============================>\n";
        cout<<"\n";
        cout<<"Please choose option : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"<==================Inout Value===============>\n";
                cout<<"\n";
                cout<<"Enter number of array =  ";cin>>n;

                cout<<"\n";
                for(int i=0; i<n; i++){
                    cout<<"Enter array["<<i<<"] = ";cin>>array[i];
                }

                cout<<"\n";
                cout<<"Create value of array successfully\n";
                break;
            }
            case 2:{
                cout<<"\n";
                cout<<"<=======================Output Value of Array=====================>\n";
                cout<<"\n";

                for(int i=0; i<n; i++){
                    cout<<"array["<<i<<"]  = "<<array[i]<<endl;
                }

                break;
            }

            case 3:{
                cout<<"\n";
                cout<<"<=======================Update value by index===================\n";
                cout<<"\n";
                
                int index;
                bool find = false;

                cout<<"Enter index to update value of array = ";
                cin>>index;

                for(int i=0; i<n; i++){
                    if(index == i){
                        cout<<"\n";
                        cout<<"vaue of index has found\n";
                        cout<<"value of index["<<i<<"] is = "<<array[i];
                        cout<<"\n";
                        cout<<"Enter New value of array["<<i<<"] = ";cin>>array[i];
                        find = true;
                        cout<<"\n";
                        cout<<"Update value successfully\n";
                    }
                }
                break;
            }

            case 4:{
                cout<<"\n";
                cout<<"<=======================Delete Value of Array by index===================>\n";
                cout<<"\n";

                int index;
                bool find = false;

                cout<<"Enter index of array to delete value = ";cin>>index;

                for(int i=0; i<n-1; i++){
                    if(index == i){
                        for(int j =i; j<n-i; j++){
                            array[j] = array[j+1];
                        }
                        n--;
                        find = true;
                        cout<<"\n";
                        cout<<"Delete value successfully\n";
                    }
                }

                if(!find){
                    cout<<"Index of array not found\n";
                }

                break;
            }

            case 5:{
                cout<<"\n";
                cout<<"<===================Insert Value=================>\n";
                cout<<"\n";
                
                int add ;
                cout<<"Add number value of array = ";cin>>add;
                
                for(int i=n; i<n + add; i++){
                    cout<<"Enter value of array["<<i<<"] = ";cin>>array[i];
                }
                n+=add;

                cout<<"\n";
                cout<<"Add value of array successfully\n";
            }
        }
    }while(op != 0);

    return 0;
}