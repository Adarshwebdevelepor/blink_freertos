#include<bits/stdc++.h>
using namespace std;
vector<int> vec[200001];
pair<int,int> cost[200001];
bool isvisited[200001];

void solve(int node){
    isvisited[node]=true;
    if(vec[node].size()<=1) return;
    for(int i=0;i<vec[node].size();i++){
        if(isvisited[vec[node][i]]) continue;
        solve(vec[node][i]);
    }
    for(int i=0;i<vec[node].size();i++){
        cost[node].second+=max(cost[vec[node][i]].first,cost[vec[node][i]].second);
    }
    for(int i=0;i<vec[node].size();i++){
        int nt=cost[node].second-max(cost[vec[node][i]].first,cost[vec[node][i]].second)+cost[vec[node][i]].second;
        cost[node].first=max(cost[node].first,nt+1);
    } 
}

int main(){
    int n;
    cin>>n;
    for(int i=0;i<=n;i++) {
        cost[i]={0,0};
        isvisited[i]=false;
    }
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    solve(1);
    // for(int i=1;i<=n;i++) cout<<cost[i].first<<" -> "<<cost[i].second<<endl;
    cout<<max(cost[1].first,cost[1].second)<<endl;
}