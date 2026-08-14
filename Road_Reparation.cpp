#include<bits/stdc++.h>
using namespace std;
#define ll long long
priority_queue<tuple<ll,ll,ll>,vector<tuple<ll,ll,ll>>,greater<tuple<ll,ll,ll>>> pq;
int upar[100001];
int sze[100001];

ll getpar(int node){
    if(upar[node]!=node) return upar[node]=getpar(upar[node]);
    return node;
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) upar[i]=i;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        pq.push({c,a,b});
        pq.push({c,b,a});
    }
    ll cost=0;
    while(!pq.empty()){
        auto p=pq.top();
        ll c=get<0>(p);
        ll a=get<1>(p);
        ll b=get<2>(p);
        pq.pop();
        ll x=getpar(a);
        ll y=getpar(b);
        if(x==y) continue;
        cost+=c;
        if(sze[x]>=sze[y]){
            upar[y]=x;
            sze[x]+=sze[y];
        }
        else {
            upar[x]=y;
            sze[y]+=sze[x];
        }
    }
    ll count=0;
    for(int i=1;i<=n;i++){
        if(upar[i]==i) count++;
    }
    if(count>1) cout<<"IMPOSSIBLE"<<endl;
    else cout<<cost<<endl;
}