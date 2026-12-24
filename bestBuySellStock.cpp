#include<iostream>
using namespace std;
void maxProfit(int *prices, int n){
    int bestBuy[100000];
    bestBuy[0] = INT_MAX;

    for(int i=0; i<n; i++){
        bestBuy[i] = min(bestBuy[i], prices[i-1]);
    }

}
int main(){
    int prices[6] = {7,1,5,3,6,4};
    int n = 6;


}