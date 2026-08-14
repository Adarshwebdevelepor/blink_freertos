#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin>>n>>x;
    vector<int> prices(n);
    for(int i=0;i<n;i++) cin>>prices[i];
    vector<int> pages(n);
    for(int i=0;i<n;i++) cin>>pages[i];
    vector<vector<int>> dp(n+1,vector<int>(x+1));
    int mini=1e6;
    for(int i=1;i<=n;i++){
        mini=min(mini,prices[i-1]);
        for(int j=mini;j<=x;j++){
            dp[i][j]=dp[i-1][j];
            if(j>=prices[i-1]) dp[i][j]=max(dp[i][j],pages[i-1]+dp[i-1][j-prices[i-1]]);
        }
    }
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<=x;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    cout<<dp[n][x]<<endl;
}