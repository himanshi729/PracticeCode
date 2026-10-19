#include<iostream>
#include<algorithm>
using namespace std;

int binarySearch(int a[], int n, int key){
    int l =0;
    int h=n-1;
    
    while(l<=h){
      int  mid = (l+h)/2 ;
        
        if(key == mid)
        return mid;
        
        else if(key < mid)
        h = mid-1;
        
        else
        l = mid + 1;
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


    int pos = binarySearch(a, n, key);
    
    if(pos == -1)
    cout<<"Key not found!"<<endl;

    else
    cout<<"Key found "<<pos<<endl;
    
    return 0;
}