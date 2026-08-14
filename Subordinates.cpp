#include<bits/stdc++.h>
using namespace std;
vector<int> vec[200001];
int dis[200001];

int solve(int node){
    if(vec[node].size()==0) return dis[node]=0;
    int res=0;
    for(int i=0;i<(int)vec[node].size();i++){
        res+=solve(vec[node][i]);
    }
    return dis[node]=res+vec[node].size();
}

int main(){
    int n;
    cin>>n;
    for(int i=2;i<=n;i++){
        int a;
        cin>>a;
        vec[a].push_back(i);
    }
    solve(1);
    for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    cout<<endl;
}