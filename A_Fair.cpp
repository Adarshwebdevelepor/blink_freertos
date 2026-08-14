#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<int> vec[101];
vector<ll> graph[100001];
vector<ll> dis[100001];

void solve(queue<ll>&qu,int i){
    //  cout<<i<<endl;
    while(!qu.empty()){
        ll d=qu.front();
        qu.pop();
        for(auto x:graph[d]){
            // cout<<x<<endl;
            if(dis[x][i]==1e16){
                dis[x][i]=dis[d][i]+1;
                qu.push(x);
            }
        }
    }
}

int main(){
    int n,m,k,s;
    cin>>n>>m>>k>>s;
    for(int i=1;i<=n;i++) dis[i].resize(k+1,1e16);
    for(int i=1;i<=n;i++){
        ll a;
        cin>>a;
        vec[a].push_back(i);
    }
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    for(int i=1;i<=k;i++){
        queue<ll> qu;
        // cout<<i<<"-> ";
        // cout<<vec[i].size()<<endl;
        for(int j=0;j<vec[i].size();j++){
            qu.push(vec[i][j]);
            dis[vec[i][j]][i]=0;
        }
        // cout<<i<<"-> ";
        // while(!qu.empty()) {
        //     cout<<qu.front();
        //     qu.pop();
        // }
        solve(qu,i);
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=k;j++) cout<<dis[i][j]<<" ";
    //     cout<<endl;
    // }
    for(int i=1;i<=n;i++){
        sort(dis[i].begin(),dis[i].end());
        ll res=0;
        for(int j=0;j<s;j++) res+=dis[i][j];
        cout<<res<<" ";
    }
}