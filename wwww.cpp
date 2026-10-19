#include<iostream>
#include<algorithm>
using namespace std;

int main(){

    int n;
    cin>>n;

    int a[n];
    for(int i =0; i<n; i++){
        cin>>a[i];
    }

    int minimum = *min_element(a, a+n);
    int count = 0;
    
        if(n==0 || n==1){
            cout<<"Lucky"<<endl;
        }
        else{

        for(int i =0; i<n; i++){
            if(a[i] == minimum){
            count++;
            }
        }
        if(count % 2 == 0){
            cout<<"Unlucky"<<endl;
        }
        else{
            cout<<"Lucky"<<endl;
        }
    }
    return 0;
}