#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<ll>> unmp;
vector<bool> isvisited(1e5+1);
vector<ll> parent(1e5+1);

int dfs(int node,int par){
    isvisited[node]=true;
    parent[node]=par;
    for(auto x:unmp[node]){
        if(x==par) continue;
        else if(isvisited[x]) {
            parent[x]=node;
            return node;
        }
        ll temp=dfs(x,node);
        if(temp!=-1) return temp;
    }
    return -1;
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    int trig=0;
    int x;
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        x=dfs(i,-1);
        if(x==-1) continue;
        else break;
    }
    if(x==-1){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    int temp=x;
    vector<int> res;
    res.push_back(x);
    temp=parent[x];
    while(temp!=x) {
        res.push_back(temp);
        temp=parent[temp];
    }
    res.push_back(x);
    cout<<res.size()<<endl;
    for(auto x:res) cout<<x<<" ";
    cout<<endl;

}