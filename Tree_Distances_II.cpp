#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> vec[200001];
ll par[200001];
ll subtree[200001];
ll dis[200001];
ll disf1[200001];
ll n;

void getpar(ll node,ll pr){
    par[node]=pr;
    for(auto x:vec[node]){
        if(par[x]!=-1) continue;
        getpar(x,node);
    }
}

int getsubt(int node){
    ll sm=0;
    for(auto x:vec[node]){
        if(x==par[node]) continue;
        sm+=getsubt(x);
    }
    subtree[node]=sm;
    return sm+1;
}

void getsm(ll node){
    ll sm=0;
    disf1[node]=disf1[par[node]]+1;
    for(auto x:vec[node]){
        if(par[node]==x) continue;
        getsm(x);
    }
}

void getdis(ll node){
    ll num=0;
    if(node!=1) num=(n-subtree[node]-1)-subtree[node]-1;
    dis[node]=dis[par[node]]+num;
    for(auto x:vec[node]){
        if(par[node]==x) continue;
        getdis(x);
    }
}

int main(){
    cin>>n;
    // memset(par,-1,n+1);
    for(int i=1;i<=n;i++) par[i]=-1;
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    getpar(1,1);
    // for(int i=1;i<=n;i++) cout<<par[i]<<" ";
    // cout<<endl;
    getsubt(1);
    // for(int i=1;i<=n;i++) cout<<subtree[i]<<" ";
    // cout<<endl;
    disf1[1]=-1;
    getsm(1);
    ll sm=0;
    // for(int i=1;i<=n;i++) cout<<disf1[i]<<" ";
    // cout<<endl;
    for(int i=1;i<=n;i++) sm+=disf1[i];
    // cout<<sm<<endl;
    dis[1]=sm;
    getdis(1);
    for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    cout<<endl;
}