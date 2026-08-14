#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> dp(2e5+1);
vector<pair<pair<ll,ll>,ll>> vec;

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        vec.push_back({{b,a},c});
    }
    sort(vec.begin(),vec.end());
    vector<ll> end(n);
    for(int i=0;i<n;i++) end[i]=vec[i].first.first;
    dp[0]=vec[0].second;
    for(int i=1;i<n;i++){
        ll temp=vec[i].first.second;
        ll ind=lower_bound(end.begin(),end.end(),temp)-end.begin();
        ind--;
        if(ind<0) dp[i]=max(dp[i-1],vec[i].second);
        else dp[i]=max(dp[i-1],dp[ind]+vec[i].second);
    }
    cout<<dp[n-1]<<endl;

}