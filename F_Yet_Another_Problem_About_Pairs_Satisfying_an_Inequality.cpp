#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n+1);
        for(int i=1;i<=n;i++) cin>>vec[i];
        vector<pair<ll,ll>> nvec;
        for(int i=1;i<=n;i++){
            if(vec[i]<i) {
                nvec.push_back({i,vec[i]});
            }

        }
        vector<ll> dp(2e5+1);
        ll count=0;
        for(int i=nvec.size()-1;i>=0;i--){
            dp[0]++;
            dp[nvec[i].second+1]-=1;
        }
        for(int i=1;i<2e5+1;i++) dp[i]+=dp[i-1];
        for(int i=0;i<nvec.size();i++) count+=dp[nvec[i].first+1];
        cout<<count<<endl;
    }
}