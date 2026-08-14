#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> shortestpath(1e5+1,1e18);


int main(){
    int n,m;
    cin>>n>>m;
    unordered_map<ll,vector<pair<ll,ll>>> unmp;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        unmp[a].push_back({b,c});
    }
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
    pq.push({0,1});
    shortestpath[1]=0;
    while(!pq.empty()){
        ll cost=pq.top().first;
        ll des=pq.top().second;
        pq.pop();
        if(cost>shortestpath[des]) continue;
        auto x=unmp[des];
        for(auto y:x){
            ll ncost=cost+y.second;
            ll ndes=y.first;
            if(shortestpath[ndes]>ncost){
                shortestpath[ndes]=ncost;
                pq.push({ncost,ndes});
            }
        }
    }
    for(int i=1;i<=n;i++) cout<<shortestpath[i]<<" ";
    cout<<endl;
}