#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<pair<ll,ll>> vec[100001];
ll parent[100001];
ll cost[100001];

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        vec[a].push_back({b,c});
        vec[b].push_back({a,c});
    }
    for(int i=1;i<=n;i++) cost[i]=1e14;
    priority_queue<pair<ll,pair<ll,ll>>,vector<pair<ll,pair<ll,ll>>>,greater<pair<ll,pair<ll,ll>>>> pq;
    pq.push({0,{1,1}});
    cost[1]=0;
    while(!pq.empty()){
        ll c=pq.top().first;
        ll s=pq.top().second.first;
        ll d=pq.top().second.second;
        pq.pop();
        if(c>cost[d]) continue;
        parent[d]=s;
        for(auto x:vec[d]){
            ll nc=x.second+c;
            ll nd=x.first;
            if(cost[nd]<=nc) continue;
            cost[nd]=nc;
            pq.push({nc,{d,nd}});
        }
    }
    // for(int i=1;i<=n;i++) cout<<cost[i]<<" ";
    // cout<<endl;
    if(cost[n]==1e14){
        cout<<-1<<endl;
        return 0;
    }
    vector<int> res;
    ll node=n;
    while(node!=1){
        res.push_back(node);
        node=parent[node];
    }
    reverse(res.begin(),res.end());
    cout<<1<<" ";
    for(auto x:res) cout<<x<<" ";
}