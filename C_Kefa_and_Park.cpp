#include<bits/stdc++.h>
using namespace std;
#define ll long long 
unordered_map<int,vector<int>> unmp;
vector<int> vec(1e5+1);
vector<bool> isvisited(1e5+1,false);
vector<int> subtree(1e5+1);
int cats;

int update(ll node){
    isvisited[node]=true;
    ll t=1;
    for(auto x:unmp[node]){
        if(isvisited[x]) continue;
        t+=update(x);
    }
    return subtree[node]=t;
}

ll dfs(int node,int c){
    if(c<0) return 0;
    if(subtree[node]==1) return 1;
    isvisited[node]=true;
    ll sm=0;
    for(auto x:unmp[node]){
        if(isvisited[x]) continue;
        int cat=(vec[x]==1?c-1:cats);
        sm+=dfs(x,cat);
    }
    return sm;
}

int main(){
    int n;
    cin>>n>>cats;
    for(int i=1;i<=n;i++) cin>>vec[i];
    for(int i=0;i<n-1;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    update(1);
    // for(int i=1;i<=n;i++) cout<<subtree[i]<<" ";
    // cout<<endl;
    for(int i=1;i<=n;i++) isvisited[i]=false;
    ll res=dfs(1,cats-vec[1]);
    cout<<res<<endl;
}