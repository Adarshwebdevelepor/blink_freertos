#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> dis(2e5+1);
unordered_map<ll,vector<ll>> unmp;
vector<ll> isvisited(2e5+1);
vector<ll> dis2(2e5+1);

void dfs2(ll node){
    isvisited[node]=true;
    for(auto x:unmp[node]){
        if(isvisited[x]) continue;
        dis2[x]=dis2[node]+1;
        dfs2(x);
    }
}

void dfs(ll node){
    isvisited[node]=true;
    for(auto x:unmp[node]){
        if(isvisited[x]) continue;
        dis[x]=dis[node]+1;
        dfs(x);
    }
}

int main(){
    ll n;
    cin>>n;
    for(int i=0;i<n-1;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    dfs(1);
    ll maxi=0;
    ll node1=1;
    for(int i=1;i<=n;i++){
        if(dis[i]>maxi){
            maxi=dis[i];
            node1=i;
        }
        dis[i]=0;
        isvisited[i]=false;
    }
    dfs(node1);
    maxi=0;
    ll node2=1;
    for(int i=1;i<=n;i++) {
        if(dis[i]>maxi){
            maxi=dis[i];
            node2=i;
        }
        isvisited[i]=false;
    }
    // cout<<node1<<" -> "<<node2<<endl;
    // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    // cout<<endl;
    dfs2(node2);
    for(int i=1;i<=n;i++) cout<<max(dis[i],dis2[i])<<" ";
    cout<<endl;
}