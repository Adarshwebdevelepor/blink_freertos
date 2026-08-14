#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> vec[300001];
ll dis[300001];
ll ndis[300001];

void getdis(ll node,ll par){
    dis[node]=dis[par]+1;
    for(auto x:vec[node]){
        if(dis[x]!=0) continue;
        getdis(x,node);
    }
}
void getndis(ll node,ll par){
    ndis[node]=ndis[par]+1;
    for(auto x:vec[node]){
        if(ndis[x]!=0) continue;
        getndis(x,node);
    }
}

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n-1;i++){
        ll a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    getdis(1,1);
    ll node=1;
    ll maxi=0;
    for(int i=1;i<=n;i++){
        if(maxi<dis[i]){
            maxi=dis[i];
            node=i;
        }
        dis[i]=0;
    }
    // cout<<"@"<<node<<endl;
    getdis(node,node);
    // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    // cout<<endl;
    maxi=0;
    for(int i=1;i<=n;i++) {
        if(maxi<dis[i]) {
            node=i;
            maxi=dis[i];
        }  
    }
    getndis(node,node);
    // cout<<"!"<<node<<endl;
    // for(int i=1;i<=n;i++) cout<<ndis[i]<<" ";
    // cout<<endl;
    // cout<<"!"<<node<<endl;
    for(int i=1;i<=n;i++){
        if(dis[i]==maxi or ndis[i]==maxi) cout<<maxi<<endl;
        else cout<<maxi-1<<endl;
    }
}