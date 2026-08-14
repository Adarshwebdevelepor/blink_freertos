#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<pair<ll,ll>> vec(5001);
vector<ll> cost(5001);
vector<ll> dis(2501);
vector<ll> par(2501);
int n,m;

int main(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        vec[i]={a,b};
        cost[i]=c;
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m;j++){
            if(dis[vec[j].first]+cost[j]<dis[vec[j].second]){
                dis[vec[j].second]=dis[vec[j].first]+cost[j];
                par[vec[j].second]=vec[j].first;
            }
        }
    } 
    int node=-1;
    for(int j=0;j<m;j++){
        if(dis[vec[j].first]+cost[j]<dis[vec[j].second]){
            node=vec[j].second;
            par[vec[j].second]=vec[j].first;
            break;
        }
    }
    if(node==-1){
        cout<<"NO"<<endl;
        return 0;
    }
    for(int i=0;i<n;i++){
        node=par[node];
    }
    vector<int> res;
    int temp=node;
    res.push_back(temp);
    temp=par[temp];
    while(temp!=node){
        res.push_back(temp);
        temp=par[temp];
    }
    res.push_back(node);
    cout<<"YES"<<endl;
    for(int i=res.size()-1;i>=0;i--) cout<<res[i]<<" ";
    cout<<endl;

    
}