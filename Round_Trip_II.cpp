#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<ll>> unmp;
vector<bool> isvisited(1e5+1,false);
vector<bool> currvisited(1e5+1,false);
vector<ll> par(1e5+1);

int dfs(int node,int parent){
    isvisited[node]=true;
    currvisited[node]=true;
    par[node]=parent;
    for(auto x:unmp[node]){
        if(currvisited[x]){
            par[x]=node;
            return node;
        }
        if(!isvisited[x]){
            ll temp = dfs(x, node);
            if(temp != -1) return temp;
        }
    }
    currvisited[node]=false;
    return -1;
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
    }
    ll x=-1;
    for(int i=1;i<=n;i++){
        if(!isvisited[i]){
            x=dfs(i,-1);
            if(x!=-1) break;
        }
    }
    // cout<<x<<endl;
    if(x==-1){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    vector<int> res;
    res.push_back(x);
    ll temp=par[x];
    while(temp!=x){
        res.push_back(temp);
        temp=par[temp];
    }
    res.push_back(x);
    cout<<res.size()<<endl;
    for(int i=res.size()-1;i>=0;i--) cout<<res[i]<<" ";
    cout<<endl;
}