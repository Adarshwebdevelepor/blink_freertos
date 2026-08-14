#include<bits/stdc++.h>
using namespace std;
#define ll long long 
map<ll,vector<ll>> mp;

int main(){
    ll x0,y0,x1,y1;
    cin>>x0>>y0>>x1>>y1;
    ll in;
    cin>>in;
    for(ll i=0;i<in;i++){
        ll r,a,b;
        cin>>r>>a>>b;
        ll rind=(r-1)*1e9;
        for(ll j=a;j<=b;j++){
            if(j==b){
                mp[rind+j].push_back(rind+j);
                if(mp.find(rind+1e9+j)!=mp.end()){
                    mp[rind+j].push_back(rind+1e9+j);
                    mp[rind+1e9+j].push_back(rind+j);
                }
                if(mp.find(rind-1e9+j)!=mp.end()){
                    mp[rind+j].push_back(rind-1e9+j);
                    mp[rind-1e9+j].push_back(rind+j);
                }
            }
            else{
            mp[rind+j].push_back(rind+j+1);
            mp[rind+j+1].push_back(rind+j);
            if(mp.find(rind+1e9+j)!=mp.end()){
                mp[rind+j].push_back(rind+1e9+j);
                mp[rind+1e9+j].push_back(rind+j);
            }
            if(mp.find(rind-1e9+j)!=mp.end()){
                mp[rind+j].push_back(rind-1e9+j);
                mp[rind-1e9+j].push_back(rind+j);
            }
            }
        }
        if(mp.find(rind+a-1)!=mp.end()){
            mp[rind+a].push_back(rind+a-1);
            mp[rind+a-1].push_back(rind+a);
        }
        if(mp.find(rind+b+1)!=mp.end()){
            mp[rind+b].push_back(rind+b+1);
            mp[rind+b+1].push_back(rind+b);
        }
    }
    for(auto x:mp){
        cout<<x.first<<" -> ";
        for(auto y:x.second) cout<<y<<" ";
        cout<<endl;
    }
    ll inode=(x0-1)*(1e9)+y0;
    ll fnode=(x1-1)*(1e9)+y1;
    queue<ll> qu;
    map<ll,ll> cost;
    qu.push(inode);
    ll res=0;
    cost[inode]=0;
    while(!qu.empty()){
        ll d=qu.front();
        qu.pop();
        for(auto x:mp[d]){
            if(cost.find(x)!=cost.end()) continue;
            cost[x]=cost[d]+1;
            qu.push(x);
        }
    }
    cout<<inode<<" -@> "<<fnode<<endl;
    for(auto x:cost){
        cout<<x.first<<" -> ";
        cout<<x.second<<endl;
    }
    if(cost.find(fnode)!=cost.end()) cout<<"@"<<endl;
    cout<<cost[fnode]<<endl;
}