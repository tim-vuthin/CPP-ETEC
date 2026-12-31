#include<iostream>
using namespace std;

int main(){

   int array[10] = {1,2,3,4, 5, 6, 7, 8, 9, 11};
   int *p = array;
   cout<<"\n";
   cout<<"value of *(p + 1) = "<<*(p + 1)<<endl;

   for(int i=0; i<10; i++){
    cout<<"value of *(p + "<<i<<") = "<<*(p + i)<<endl;
   }


    return 0;
}