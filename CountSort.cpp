#include<iostream>
using namespace std; 
int Max(int a[], int n){
    int mx = INT_MIN;
    for(int i=0; i<n; i++){
        mx = max(a[i],mx);
    }
    return mx;
}

void countSort(int a[], int n){
    int max;
    int *c;

    max = Max(a, n);

    c = new int[max+1];

    for(int i =0; i<max+1; i++){
        c[i] = 0;
    }

    for(int i=0; i<n; i++){
        c[a[i]]++;
    }
    int i = 0;
    int j=0;

    while(j<max+1){
        if(c[j]>0){
            a[i++] = j;
            c[j]--;
        }
        else
        j++;
    } 
}

int main(){
    int n ;
    
    cout<<"Enter size of array:\n";
    cin>>n;

    int arr[n];
    
    cout<<"Enter elements in array:\n";

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    
    countSort(arr, n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}