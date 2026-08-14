#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> vec(2e5+1);
vector<ll> dis(2e5+1);
vector<bool> isvisited(2e5+1,false);
int n;

void dfs(ll &temp,ll node){
    if(isvisited[node]){
        temp=node;
        return;
    }
    isvisited[node]=true;
    dfs(temp,vec[node]);
    isvisited[node]=false;
    dis[node]=dis[vec[node]]+1;
}

void update(ll &temp,ll node){
    // cout<<node<<endl;
    if(isvisited[node]) return;
    isvisited[node]=true;
    update(temp,vec[node]);
    dis[node]=max(dis[node],dis[temp]);
}

int main(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>vec[i];
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        ll temp=-1;
        dfs(temp,i);
        // cout<<temp<<endl;
        // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
        // cout<<endl;
        update(temp,i);   
    }
    for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    cout<<endl;
}