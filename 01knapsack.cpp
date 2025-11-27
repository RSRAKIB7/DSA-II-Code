#include<iostream>
using namespace std;
int main(){
    int weight[]={0,2,3,4,5};
    int profit[]={0,3,4,5,6};
    int n=5;
    int capacity=5;
    int dp[n][capacity+1];
    for(int i=0;i<n;i++){
        for(int j=0;j<=capacity;j++){
            if(i==0||j==0){
                dp[i][j]=0;
            } else if(weight[i]>j){
                dp[i][j]=dp[i-1][j];
            } else{
                dp[i][j]=max(dp[i-1][j],profit[i]+dp[i-1][j-weight[i]]);
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<=capacity;j++){
            cout<<dp[i][j]<<"\t";
        }
        cout<<endl;
    }
}