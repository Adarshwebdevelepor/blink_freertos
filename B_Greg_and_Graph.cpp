#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<ll> vec[501];


int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        vec[i].resize(n+1);
        for(int j=1;j<=n;j++) cin>>vec[i][j];
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++) cout<<vec[i][j]<<" ";
    //     cout<<endl;
    // }
    vector<ll> q(n);
    vector<vector<pair<ll,ll>>> graph(n+1);
    for(int i=0;i<n;i++) cin>>q[i];
    reverse(q.begin(),q.end());
    // cout<<q[0]<<endl;
    vector<int> res;
    for(int i=0;i<n;i++){
        ll sm=0;
        for(int i=1;i<=n;i++){
            priority_queue<pair<ll,ll>> pq;
            vector<ll> dis(n+1,1e16);
            pq.push({0,i});
            dis[i]=0;
            while(!pq.empty()){
                ll cost=pq.top().first;
                ll d=pq.top().second;
                pq.pop();
                if(dis[d]<cost) continue;
                for(auto x:graph[d]){
                    // cout<<"@"<<endl;
                    ll ncost=cost+x.first;
                    ll nd=x.second;
                   if(dis[nd]<=ncost) continue;
                    dis[nd]=ncost;
                    pq.push({ncost,nd});
                }
            }
            // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
            // cout<<endl;
            // cout<<"!"<<endl;
            for(int i=1;i<=n;i++) sm+=(dis[i]<1e16?dis[i]:0);
        }
        // cout<<sm<<endl;
        res.push_back(sm);
        for(int j=1;j<=n;j++){
            graph[q[i]].push_back({vec[q[i]][j],j});
        }
        for(int j=1;j<=n;j++){
            graph[j].push_back({vec[j][q[i]],q[i]});
        }
    }
    for(int i=n-1;i>=0;i--) cout<<res[i]<<" ";
    cout<<endl;
}