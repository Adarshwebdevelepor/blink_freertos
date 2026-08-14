#include<bits/stdc++.h>
using namespace std;
#define ll long long
// vector<vector<ll>> dp(2e5+1,vector<ll>(31));
const int N = 2e5+1;
int dp[N][31];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        ll a;
        cin>>a;
        dp[i][0]=a;
    }
    for(int j=1;j<31;j++){
        for(int i=1;i<=n;i++){
            ll temp=dp[i][j-1];
            // if(temp==0) continue;
            dp[i][j]=dp[temp][j-1];
        }
    }
    while(q--){
        ll x,k;
        cin>>x>>k;
        for(int i=0;i<31;i++){
            if((1LL<<i)&k){
                // if(dp[x][i]==0) return x;
                x=dp[x][i];
            }
        }
    cout<<x<<endl;
    }
}