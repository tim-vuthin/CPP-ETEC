#include<iostream>
using namespace std;

int main(){

    int array[4][5] = 
    {
        {77, 55, 85, 76, 99},
        {99, 58, 67, 78, 98},
        {54, 32, 84, 93, 27},
        {10, 39, 20, 74, 82}
    };
    for(int i=0; i<=4; i++){
        cout<<array[2][i]<<", ";
    }
    cout<<"\n";
    for(int i=0; i<=3; i++){
        int j = i +1;
        cout<<array[i][j]<<", ";
    }
    // 77, 55, 85, 76, 99
    // 76, 78, 93, 74
    // 99, 67, 98
    // 77, 58, 84, 74
    // 77, 67, 27

    // L L L V D S
    // r = 6 5 4 3 2 1
    
    // c = r - 1;




    return 0;
}