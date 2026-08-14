#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n;
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        cin>>m;
        vector<ll> b(m);
        for(int i=0;i<m;i++) cin>>b[i];

        while(n<m){
            a.push_back(0);
            n++;
        }
        while(m<n){
            b.push_back(0);
            m++;
        }
        vector<vector<ll>> dp(3,vector<ll>(n));
        dp[0][0]=a[0];
        dp[1][0]=a[0]+b[0];
        dp[2][0]=b[0];
        ll maxi=max({(ll)0,dp[0][0],dp[1][0],dp[2][0]});
        // for(int i=0;i<n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        for(int i=1;i<n;i++){
            dp[0][i]=max(dp[0][i-1],dp[1][i-1])+a[i];
            dp[1][i]=dp[1][i-1]+(a[i]+b[i]);
            dp[2][i]=max(dp[2][i-1],dp[1][i-1])+b[i];
            maxi=max({maxi,dp[0][i],dp[1][i],dp[2][i]});
        }
        cout<<maxi<<endl;
    }
}