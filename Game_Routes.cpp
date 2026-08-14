#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<ll>> unmp;
vector<ll> cnt(1e5+1);
vector<bool> isvisited(1e5+1);
int mod=1e9+7;

void dfs(ll node){
    isvisited[node]=true;
    for(auto x:unmp[node]){
        if(!isvisited[x]) dfs(x);
        cnt[node]=(cnt[node]+cnt[x])%mod;
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    cnt[n]=1;
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
    }
    dfs(1);
    cout<<cnt[1]<<endl;
}