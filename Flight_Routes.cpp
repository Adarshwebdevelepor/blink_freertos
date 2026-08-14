#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<pair<ll,ll>>> unmp;

int main(){
    ll n,m,k;
    cin>>n>>m>>k;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        unmp[a].push_back({b,c});
    }
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    pq.push({0,1});
    unordered_map<ll,ll> count;
    vector<ll> res;
    while(!pq.empty()){
        ll cost =pq.top().first;
        ll des=pq.top().second;
        pq.pop();
        if(des==n) res.push_back(cost);
        if((int)res.size()>=k) break;
        if(count[des]<k) count[des]++;
        else continue;
        for(auto x:unmp[des]){
            ll ncost=cost+x.second;
            ll ndes=x.first;
            pq.push({ncost,ndes});
        }
    }
    for(auto x:res) cout<<x<<" ";
    cout<<endl;
}