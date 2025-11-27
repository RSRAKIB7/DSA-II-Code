#include<bits/stdc++.h>
using namespace std;
int main(){
    int coin[]={1,2,3};
    int sum=6;
    int n=3;
    int dp[n+1][sum+1];
    for(int i=0;i<=n;i++){
        for(int j=0;j<=sum;j++){
            if(j==0){
                dp[i][j]=0;
            } else if(i==0){
                dp[i][j]=INT_MAX-1;
            } else if(coin[i-1]>j){
                dp[i][j]=dp[i-1][j];
            } else{
                dp[i][j]=min(dp[i-1][j],1+dp[i][j-coin[i-1]]);
            }
        }
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=sum;j++){
            if(dp[i][j]==INT_MAX-1) cout<<"INF\t";
            else cout<<dp[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<"\nMinimum coins needed = "<<dp[n][sum]<<endl;
    return 0;
}
