#include<bits/stdc++.h>
using namespace std;

vector<int> adj[1000007];
vector<int> res(1000007);
vector<int> nofd(1000007);
vector<int> val;

void precomp(){
    for(int i=1;i<1000007;i++){
        for(int j=i;j<1000007;j+=i) nofd[j]++;
    }
}

unordered_map<int,int> dfs(int node,int par){
    unordered_map<int,int> freq;
    freq[val[node]]++;
    for(auto x:adj[node]){
        if(x==par) continue;
        unordered_map<int,int> child=dfs(x,node);
        if(child.size()>freq.size()) swap(freq,child);
        for(auto y:child) freq[y.first]+=y.second;
    }
    long long sm=0;
    for(auto x:freq){
        sm=sm+(nofd[x.first]*x.second*x.second);
    }
    res[node]=sm;
    return freq;
}

int main(){
    int n;
    cin>>n;
    val.resize(n+1);
    for(int i=1;i<=n;i++) cin>>val[i];
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    precomp();
    dfs(1,-1);
    for(int i=1;i<=n;i++) cout<<res[i]<<" ";
    cout<<endl;
}