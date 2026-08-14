#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<int,vector<pair<int,int>>> unmp;
vector<ll> cost(1e5+1,1e18);
int mod=1e9+7;
int n,m;

ll updatecost(){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    pq.push({0,1});
    cost[1]=0;
    while(!pq.empty()){
        ll c=pq.top().first;
        ll d=pq.top().second;
        pq.pop();
        if(cost[d]<c) continue;
        for(auto x:unmp[d]){
            ll nc=(c+x.second);
            ll nd=x.first;
            if(cost[nd]<=nc) continue;
            pq.push({nc,nd});
            cost[nd]=nc;
        }
    }
    return cost[n];
}

ll getnumpath(){
    vector<bool> isvisited(1e5+1);
    isvisited[1]=true;
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    vector<ll> count(1e5+1);
    count[1]=1;
    pq.push({0,1});
    while(!pq.empty()){
        ll c=pq.top().first;
        ll d=pq.top().second;
        pq.pop();
        for(auto x:unmp[d]){
            ll nc=(c+x.second);
            ll nd=x.first;         
            if(cost[nd]==nc) count[nd]=(count[nd]+count[d])%mod;
            if(cost[nd]==nc and !isvisited[nd]){
                pq.push({nc,nd});
                isvisited[nd]=true;
            }
            
        }
    }
    return count[n];
}

ll getminflight(){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    vector<ll> minflight(1e5+1,1e6);
    minflight[1]=0;
    pq.push({0,1});
    while(!pq.empty()){
        ll c=pq.top().first;
        ll d=pq.top().second;
        pq.pop();
        for(auto x:unmp[d]){
            ll nc=(c+x.second);
            ll nd=x.first;
            if(cost[nd]==nc){
                if(minflight[nd]>(minflight[d]+1)){
                    minflight[nd]=(minflight[d]+1);
                    pq.push({nc,nd});
                }
            }
        }
    } 
    return minflight[n];
}

ll getmaxflight(){
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    vector<ll> maxflight(1e5+1);
    maxflight[1]=0;
    pq.push({0,1});
    while(!pq.empty()){
        ll c=pq.top().first;
        ll d=pq.top().second;
        pq.pop();
        for(auto x:unmp[d]){
            ll nc=(c+x.second);
            ll nd=x.first;
            if(cost[nd]==nc){
                if(maxflight[nd]<(maxflight[d]+1)){
                    maxflight[nd]=(maxflight[d]+1);
                    pq.push({nc,nd});
                }
            }
        }
    }
    return maxflight[n];
}

int main(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        unmp[a].push_back({b,c});
    }
    ll ans1=updatecost();
    ll ans2=getnumpath();
    ll ans3=getminflight();
    ll ans4=getmaxflight();
    cout<<ans1<<" "<<ans2<<" "<<ans3<<" "<<ans4<<endl;
}