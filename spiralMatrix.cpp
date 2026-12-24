#include<iostream>
using namespace std;

void spiralMatrix(int mt[][4], int n, int m){
    int srow = 0;
    int scol = 0;
    int erow = n-1;
    int ecol = m-1;

    while(srow<=erow && scol<=ecol){
    //for top
    for(int j = scol; j<=ecol; j++){
        cout<<mt[srow][j]<<" ";
    }
    //for right
    for(int i = srow+1; i<=erow; i++){
        cout<<mt[i][ecol]<<" ";
    }
    //for bottom
    for(int j = ecol-1; j>=scol; j--){
        cout<<mt[erow][j]<<" ";
    }
    //for left
    for(int i = erow-1; i>=srow+1; i--){
        cout<<mt[i][scol]<<" ";
    }
    srow++; scol++;
    erow--; ecol--;
}
cout<<endl;
}

int main(){
    int mt[4][4] = {{1, 2, 3, 4},
                    {5, 6, 7, 8},
                    {9, 10, 11, 12}, 
                    {13, 14, 15, 16}};

    spiralMatrix(mt, 4, 4);
    return 0;
}