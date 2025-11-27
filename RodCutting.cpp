#include<bits/stdc++.h>
using namespace std;
int main(){
    int length=5;
    int price[]={2,5,7,8,10};
    int dp[length+1][length+1];
    for(int i=0;i<=5;i++){
        for(int j=0;j<=5;j++){
            if(i==0||j==0){
                dp[i][j]=0;
            }else if(i>j){
                dp[i][j]=dp[i-1][j];
            } else{
                dp[i][j]=max(dp[i-1][j],price[i-1]+dp[i][j-i]);
            }
        }
    }
    for(int i=0;i<=5;i++){
        for(int j=0;j<=5;j++){
            cout<<dp[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}