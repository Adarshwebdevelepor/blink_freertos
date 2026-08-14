#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int mod=1e9+7;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> x(n);
    for(int i=0;i<n;i++) cin>>x[i];
    vector<vector<ll>> dp(n,vector<ll>(m+2));
    for(int i=1;i<=m;i++){
        if(x[0]==0) dp[0][i]=1;
        else{
            dp[0][x[0]]=1;
            break;
        }
    }
    for(int i=1;i<n;i++){
        if(x[i]!=0){
            dp[i][x[i]]=(dp[i-1][x[i]-1]+dp[i-1][x[i]]+dp[i-1][x[i]+1])%mod;
            continue;
        }
        for(int j=1;j<=m;j++){
            dp[i][j]=(dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1])%mod;
        }
    }
    ll res=0;
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m+2;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    for(int j=1;j<=m;j++) res=(res+dp[n-1][j])%mod;
    cout<<res<<endl;

}