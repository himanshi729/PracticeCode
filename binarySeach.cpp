#include<iostream>
#include<algorithm>
using namespace std;

int BinarySearch(int a[], int n, int key){
    int low=0; int high = n-1;

    while(low<=high){
    //for big array : sum do not cross INT_MAx value
    int mid = low + (high-low)/2 ;
    
        if(a[mid] == key)
        return mid;

        else if(a[mid]<key)
        low = mid+1;

        else
        high = mid-1;
    }
    return -1;
}


int main(){
    int n;
    cin>>n; 
    int a[n];

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    cout<<"Enter Key: "<<endl;
    int key; 
    cin>>key;

    sort(a, a+n);

    int pos = BinarySearch(a, n, key);

    if(pos == -1)
    cout<<"Key not found!"<<endl;

    else
    cout<<"Key found at index "<<pos<<endl;

    return 0;
}