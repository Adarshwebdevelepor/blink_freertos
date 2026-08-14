#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=1e9+7;
vector<int> vec[2001];

void precomp(){
    for(int i=1;i<=2000;i++){
        for(int j=1;j<=i;j++){
            if(i%j==0) vec[i].push_back(j);
        }
    }
}

int main(){
    precomp();
    int n,k;
    cin>>n>>k;
    vector<vector<ll>> dp(n+1,vector<ll>(k));
    for(int i=1;i<=n;i++) dp[i][0]=1;
    // for(int i=0;i<=n;i++) cout<<dp[i][0]<<endl;
    for(int i=1;i<k;i++){
        for(int j=1;j<=n;j++){
            for(int k=0;k<vec[j].size();k++){
                dp[j][i]=(dp[j][i]+dp[vec[j][k]][i-1])%mod;
            }
        }
    }
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<k;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    int res=0;
    for(int i=1;i<=n;i++) res=(res+dp[i][k-1])%mod;
    cout<<res<<endl;
    
}