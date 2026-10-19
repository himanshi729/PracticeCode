#include<iostream>
using namespace std;

void Insert(int a[], int n)
{
    int temp, i = n;
    temp = a[n];

    while(i>1 && temp>a[i/2]){
        a[i] = a[i/2];
        i = i/2;
    }
    a[i] = temp;
}

int Delete(int a[], int n){
    int x, i, j, temp;
    int val = a[i];

    x = a[n];
    a[i] = a[n];

    i = 1; 
    j = 2*i;

    while(j<n-1){
        if(a[j+1] > a[j]){
            j = j+1;
        }
        if(a[i] < a[j]){
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i = j;
            j = 2*j;
        }
        else
            break;
    }
    return val;
}

int main(){
    int H[] = {0, 10, 20, 30, 25, 5, 40, 35};
    for(int i =2; i<=8; i++){
        Insert(H, i);
    }
    for(int i =1; i<=8; i++){
        cout<<H[i]<<" ";
    }

    cout<<endl;

    cout<<Delete(H, 8)<<endl;
    cout<<Delete(H, 7)<<endl;
    return 0;
}