#include<iostream>
using namespace std;

int main(){

    int array[4][5] =
        {
            {1,  2,  3,  4,  5},
            {6,  7,  8,  9,  10},
            {11, 12, 23, 24, 25},
            {26, 27, 28, 29, 30}
        };

        // r = 3 2 1 0
        // c = 0 1 2 3
        for(int c = 0; c<=3; c++){
            int r = 3 - c;
            cout<<array[r][c]<<", ";
        }

        // 26 12 8 4

        // 1 2 3 4 5 
        for(int i=0; i<=4; i++){
            cout<<array[0][i]<<", ";
        }
        cout<<"\n";
        for(int i=3; i>=1; i-=2){
            cout<<array[i][3]<<", ";
        }
        cout<<"\n";

        for(int r=0; r<=2; r+=2){
            int c = r;
            cout<<array[r][c]<<", ";
        }



        

    return 0;
}