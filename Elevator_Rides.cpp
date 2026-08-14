#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<pair<ll,ll>> dp(1<<20,{21,1e10});
ll n,m;

int main(){
    cin>>n>>m;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    dp[0]={1,0};
    for(ll mask=1;mask<(1<<(n));mask++){
        for(int i=0;i<n;i++){
            if(mask&(1<<i)){
                auto prev=dp[mask^(1<<i)];
                ll rides=prev.first;
                ll cost=prev.second;
                if(cost+vec[i]<=m) cost+=vec[i];
                else{
                    rides++;
                    cost=vec[i];
                }
                dp[mask]=min(dp[mask],{rides,cost});
            }
        }
    }
    cout<<dp[(1<<n)-1].first<<endl;
}