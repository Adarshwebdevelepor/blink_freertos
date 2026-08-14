#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<vector<pair<ll,ll>>> dp(5001,vector<pair<ll,ll>>(5001));

int main(){
    ll n;
    cin>>n;
    vector<ll> vec(n+1);
    for(int i=1;i<=n;i++) cin>>vec[i];
    for(int i=1;i<=n;i++) dp[i][i]={vec[i],0};
    for(int i=2;i<=n;i++){
        int temp=i;
        for(int j=1;j<n;j++){
            if(temp>n) continue;
            if(dp[j+1][temp].second+vec[j]>dp[j][temp-1].second+vec[temp]){
                dp[j][temp]={dp[j+1][temp].second+vec[j],dp[j+1][temp].first};
            }
            else dp[j][temp]={vec[temp]+dp[j][temp-1].second,dp[j][temp-1].first};
            temp++;
        }
    }
    cout<<dp[1][n].first<<endl;
}