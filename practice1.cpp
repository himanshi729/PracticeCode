#include<iostream>
using namespace std;

int main()
{  
     int n;
    cin>>n;
    int *a;

    // a = (int *)malloc(sizeof(int)*n);
    a = new int[n];

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    int max = INT_MIN;
    int min= INT_MAX;
    int sum =0;
    for(int i=0; i<n; i++){
        if(a[i]>max)
        max = a[i];
        if(a[i]<min)
        min = a[i];
        sum+=a[i];

    }

    

    cout<<max<<endl;
    cout<<min<<endl;
    cout<<sum<<endl;

    return 0;
}
