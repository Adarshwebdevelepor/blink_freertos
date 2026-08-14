#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<pair<ll,ll>>> unmp1;
unordered_map<ll,vector<pair<ll,ll>>> unmp2;
vector<ll> disfrom1(1e5+1,1e15);
vector<ll> disfrom2(1e5+1,1e15);
int n,m;

void distrafrom1(){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    pq.push({0,1});
    disfrom1[1]=0;
    while(!pq.empty()){
        ll cost=pq.top().first;
        ll des=pq.top().second;
        pq.pop();
        if(cost>disfrom1[des]) continue;
        for(auto x:unmp1[des]){
            ll ncost=disfrom1[des]+x.second;
            ll ndes=x.first;
            if(ncost>=disfrom1[ndes]) continue;
            disfrom1[ndes]=ncost;
            pq.push({ncost,ndes});
        }
    }
}

void distrafrom2(){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    pq.push({0,n});
    disfrom2[n]=0;
    while(!pq.empty()){
        ll cost=pq.top().first;
        ll des=pq.top().second;
        pq.pop();
        if(cost>disfrom2[des]) continue;
        for(auto x:unmp2[des]){
            ll ncost=disfrom2[des]+x.second;
            ll ndes=x.first;
            if(ncost>=disfrom2[ndes]) continue;
            disfrom2[ndes]=ncost;
            pq.push({ncost,ndes});
        }
    }
}

ll distra(){
    ll res=1e17;
    for(auto x:unmp1){
        for(auto y:x.second){
            ll des=y.first;
            ll cost=y.second;
            ll temp=disfrom1[x.first]+cost/2+disfrom2[des];
            res=min(res,temp);
        }
    }
    return res;
}



int main(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        unmp1[a].push_back({b,c});
        unmp2[b].push_back({a,c});
    }
    distrafrom1();
    distrafrom2();
    ll res=distra();
    cout<<res<<endl;
}