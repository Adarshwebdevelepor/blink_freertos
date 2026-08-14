#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> child(1e5+1);
vector<ll> dis(1e5+1,-1e10);
unordered_map<ll,vector<ll>> unmp;
int n,m;

void dfs(ll node){
    if(node==n) {
        dis[n]= 1;
        return;
    }
    for(auto x:unmp[node]){
        if(dis[x]==-1e10) dfs(x);
        if(1+dis[x]>dis[node]){
            dis[node]=1+dis[x];
            child[node]=x;
        }
    }
}

int main(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
    }
    dfs(1);
    if(dis[n]==-1e10){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    // for(int i=1;i<=n;i++) cout<<child[i]<<" ";
    // cout<<endl;
    vector<int> res;
    int node=1;
    int trig=0;
    while(node!=n){
        res.push_back(node);
        node=child[node];
    }
    res.push_back(n);
    // reverse(res.begin(),res.end());
    cout<<res.size()<<endl;
    for(auto x:res) cout<<x<<" ";
    cout<<endl;
}