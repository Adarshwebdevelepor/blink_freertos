#include<bits/stdc++.h>
using namespace std;
unordered_map<int,vector<int>> unmp;
vector<int> par(1e5+1);
vector<int> len(1e5+1);
vector<bool>isvisited(1e5+1);
int s=-1;
int k;
int trig=0;

void dfs(int node,int p){
    isvisited[node]=true;
    par[node]=p;
    len[node]=len[p]+1;
    for(auto x:unmp[node]){
        if(par[node]==x) continue;
        if(isvisited[x] and len[node]-len[x]>=k){
            trig=1;
            s=node;
            par[x]=x;
            return;
        }
        if(trig==1) return;
        if(isvisited[x]) continue;
        if(trig==1) return;
        dfs(x,node);
        if(trig==1) return;
    }
}

int main(){
    int n,m;
    cin>>n>>m>>k;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        dfs(i,i);
        if(trig==1) break;
    }
    vector<int> temp;
    while(par[s]!=s){
        temp.push_back(s);
        s=par[s];
    }
    temp.push_back(s);
    cout<<temp.size()<<endl;
    reverse(temp.begin(),temp.end());
    for(auto x:temp) cout<<x<<" ";
    cout<<endl;
}