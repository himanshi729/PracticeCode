#include<iostream>
using namespace std;

int print(int n){ 
    for(int i=1; i<=n; i++){
        cout<< " "<<i ;
    }
    return 0;
}
// Recursicely orint number n to 1
void RecursivePrint(int n){
  if(n>0){
       cout<<"\n"<<n;
       RecursivePrint(n-1);
    }
}
// Recursively print number 1 to n
void RPrint(int n){
  if(n>0){
       RPrint(n-1);
       cout<<"\n"<<n;
    }
}
// Iteratively Find number of digit in given number
int RNoOfDigit(int n){
    int count=0; 
    while(n>0){
        n = n/10;
        count++;
    }
    return count;
}

//Recursive Find number of digit in given number
int countDigit(int n){
        if(n==0)
            return 0;
        
        int smallAns =countDigit(n/10);
        return 1 + smallAns;
}

// Recursive finf sum of digits 
int digitSum(int n)
{
    if(n==0)
    return 0;

    int ans = n%10 + digitSum(n/10);
    return ans;
}

//Count Zeroes in given digit
int countZero(int n){
    int count =0;
    while(n>0){
        int r = n % 10;

        if(r==0)
        count++;

        n = n/10;
    }
    return count;
}
//recursively Count zeros from a given digit
int RcountZero(int n){

    if(n==0)
    return 0;
    if(n%10 == 0)
    return 1+RcountZero(n/10);
    else
    return RcountZero(n/10);

    return 0;

    
}

int main()
{
    // print( 7);
    // RecursivePrint(7);
    //RPrint(5);
    // cout<<RNoOfDigit(2398);
    // cout<<countDigit(23489);
    // cout<<digitSum(1234);
    cout<<countZero(1020004);
    return 0;
}