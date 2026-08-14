#include<bits/stdc++.h>
using namespace std;

vector<int> team(1e5+1,-1);
vector<bool> isvisited(1e5+1,false);
int trig=0;

void dfs(unordered_map<int,vector<int>>&unmp,int node,int x){
    isvisited[node]=true;
    team[node]=x;
    for(auto y:unmp[node]){
        if(isvisited[y]){
            if(team[y]==team[node]) trig=1;
        }
        else{
            if(x==1)dfs(unmp,y,2);
            else dfs(unmp,y,1);
        }
    } 
}

int main(){
    int n,m;
    cin>>n>>m;
    unordered_map<int,vector<int>> unmp;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        if(isvisited[i]==false){
            dfs(unmp,i,1);
        }
    }
    if(trig){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    for(int i=1;i<=n;i++) cout<<team[i]<<" ";
    cout<<endl;
}