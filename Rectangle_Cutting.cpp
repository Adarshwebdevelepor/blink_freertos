#include<bits/stdc++.h>
using namespace std;

int main(){
    int l,b;
    cin>>l>>b;
    vector<vector<int>> dp(l+1,vector<int>(b+1,1e8));
    for(int i=0;i<=l;i++) dp[i][0]=0;
    for(int j=0;j<=b;j++) dp[0][j]=0;
    for(int i=1;i<=l;i++){
        for(int j=1;j<=b;j++){
            for(int k=1;k<=i;k++){
                dp[i][j]=min(dp[i][j],dp[k][j]+dp[i-k][j]+1);
            }
            for(int k=1;k<=j;k++){
                dp[i][j]=dp[i][k]+dp[i][j-k]+1;
            }
        }
    }
    cout<<dp[l][b]<<endl;
}