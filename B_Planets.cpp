#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<pair<ll,ll>> vec[100001];
vector<ll> vist[100001];
ll cost[100001];
ll arrival[100001];

int main(){
    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) arrival[i]=1e16;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        vec[a].push_back({b,c});
        vec[b].push_back({a,c});
    }
    for(int i=1;i<=n;i++) {
        ll k;
        cin>>k;
        for(int j=0;j<k;j++){
            ll t;
            cin>>t;
            vist[i].push_back(t);
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<visit[i].size();j++) cout<<visit[i][j]<<" ";
    //     cout<<endl;
    // }
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pq;
    pq.push({0,1});
    arrival[1]=0;
    while(!pq.empty()){
        ll c=pq.top().first;
        ll d=pq.top().second;
        pq.pop();
        if(arrival[d]<c) continue;
        // if(d==3) cout<<"@"<<c<<endl;
        // cout<<visit[d][1]<<endl;
        int trig=0;
        for(int i=0;i<vist[d].size();i++){
            if(d==n) break;
            if(vist[d][i]!=c) continue;
            // cout<<visit[d][i]<<endl;
            while(i<vist[d].size() and vist[d][i]==c) {
                i++;
                c++;
                trig=1;
            }
            if(trig) break;
        }
        cost[d]=c;
        for(auto x:vec[d]){
            ll a=c+x.second;
            ll nd=x.first;
            if(arrival[nd]<=a) continue;
            arrival[nd]=a;
            pq.push({a,nd});
        }
    }
    // for(int i=1;i<=n;i++) cout<<arrival[i]<<" ";
    // cout<<endl;
    // for(int i=1;i<=n;i++) cout<<cost[i]<<" ";
    // cout<<endl;
    if(cost[n]!=0)cout<<cost[n]<<endl;
    else cout<<-1<<endl;
}