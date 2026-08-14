#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<ll> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> b(n);
    for(int i=0;i<n;i++) cin>>b[i];
    vector<vector<ll>> dp(n,vector<ll>(4));
    dp[0][0]=a[0];
    dp[0][1]=0;
    dp[0][2]=b[0];
    dp[0][3]=0;
    for(int i=1;i<n;i++){
        dp[i][0]=max({dp[i-1][1],dp[i-1][2],dp[i-1][3]})+a[i];
        dp[i][1]=max({dp[i-1][0],dp[i-1][1],dp[i-1][2],dp[i-1][3]});
        dp[i][2]=max({dp[i-1][0],dp[i-1][1],dp[i-1][3]})+b[i];
        dp[i][3]=max({dp[i-1][0],dp[i-1][1],dp[i-1][2],dp[i-1][3]});
    }
    cout<<max({dp[n-1][0],dp[n-1][1],dp[n-1][2],dp[n-1][3]})<<endl;
}