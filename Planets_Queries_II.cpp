#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> dis(2e5+1);
vector<ll> vec(2e5+1);
vector<bool> isvisited(2e5+1);
vector<ll> id(2e5+1,-1);
vector<vector<ll>> binarylifting(2e5+1,vector<ll>(21,-1));
int ids=1;
int n,q;

void dfs(int node){
    isvisited[node]=true;
    if(!isvisited[vec[node]]) dfs(vec[node]);
    else return;
    if(id[vec[node]]==-1) id[vec[node]]=ids++;
    id[node]=id[vec[node]];
    dis[node]=dis[vec[node]]+1;
}

void getres(ll a,ll b){
    ll x=dis[a]-dis[b];
    x=abs(x);
    int cur=a;
    for(int i=0;i<=20;i++){
        if((1LL<<i)&x) cur=binarylifting[cur][i];
    }
    if(cur==b) cout<<x<<endl;
    else cout<<-1<<endl;
}

int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        ll a;
        cin>>a;
        vec[i]=a;
    }
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        dfs(i);
    }
    for(int i=1;i<=n;i++){
        binarylifting[i][0]=vec[i];
    }
    for(int j=1;j<=20;j++){
        for(int i=1;i<=n;i++){
            ll temp=binarylifting[i][j-1];
            binarylifting[i][j]=binarylifting[temp][j-1];
        }
    }
    while(q--){
        ll a,b;
        cin>>a>>b;
        if(id[a]!=id[b]){
            cout<<-1<<endl;
            continue;
        }
        getres(a,b);
    }
}