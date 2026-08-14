#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<ll>> unmp1;
unordered_map<ll,vector<ll>> unmp2;
unordered_set<ll> st1;
unordered_set<ll> st2;
vector<pair<ll,ll>> adj(5001);
vector<ll> netcost(2501,1e17);
vector<bool> isvisited(2501);
int n;

void dfs1(ll node){
    isvisited[node]=true;
    st1.insert(node);
    for(auto x:unmp1[node]){
        if(isvisited[x]) continue;
        dfs1(x);
    }
}
void dfs2(ll node){
    isvisited[node]=true;
    if(st1.find(node)!=st1.end()) st2.insert(node);
    for(auto x:unmp2[node]){
        if(isvisited[x])continue;
        dfs2(x);
    }
}


int main(){
    int m;
    cin>>n>>m;
    vector<ll> cost(m);
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        cost[i]=-c;
        unmp1[a].push_back(b);
        unmp2[b].push_back(a);
        adj[i]={a,b};
    }
    dfs1(1);
    for(int i=1;i<=n;i++) isvisited[i]=false;
    dfs2(n);
    netcost[1]=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m;j++){
           ll temp=netcost[adj[j].first];
           if(temp>=1e17) continue;
           netcost[adj[j].second]=min(netcost[adj[j].second],temp+cost[j]);
        }

    }
    int trig=0;
    for(int i=0;i<m;i++){
        ll temp=netcost[adj[i].first];
        if(temp>=1e17) continue;
        if(netcost[adj[i].second]>temp+cost[i]){
            if(st2.find(adj[i].second)!=st2.end()){
                trig=1;
                break;
            }
        }
    }
    if(trig) cout<<-1<<endl;
    else cout<<-netcost[n]<<endl;
}