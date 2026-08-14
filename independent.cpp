#include<bits/stdc++.h>
using namespace std;

int mod=1e9+7;

void solve(int node,unordered_map<int,vector<int>> &unmp,int par,vector<pair<long long,long long>> &dp){
    for(auto x:unmp[node]){
        if(x==par) continue;
        solve(x,unmp,node,dp);
        dp[node].first=(dp[node].first*(dp[x].first+dp[x].second))%mod;
        dp[node].second=(dp[node].second*dp[x].first)%mod;
    }
}

int main(){
    int n;
    cin>>n;
    unordered_map<int,vector<int>> unmp;
    vector<pair<long long,long long>> dp(1e5+2,{1,1});
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    solve(1,unmp,-1,dp);
    cout<<(dp[1].first+dp[1].second)%mod<<endl;
}