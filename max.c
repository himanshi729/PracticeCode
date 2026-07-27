#include<stdio.h>
#include<stdlib.h>
int max(int Arr[], int n){ 
    int max = INT32_MIN;
    for(int i=0; i<n; i++){
        if(Arr[i]>max)
        max = Arr[i];
    }
    return max;
}

int min(int Arr[], int n){
    int min = INT32_MAX;
    for(int i=0; i<n; i++){
        if(Arr[i]<min)
        min = Arr[i];
    }
    return min;
}
int main(){
    int Arr[] = {1,3,4,8,13,56,89,2,0};
    printf("%d ", max(Arr, 9));
    printf("\n\n%d \n", min(Arr, 9));
    return 0;
}