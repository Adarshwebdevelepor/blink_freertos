#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<int> vec[200005+1];
int in[200005+1];
bool isvisited[200005+1];

void dfs(int node,bool &c){
    isvisited[node]=true;
    if(in[node]!=2) c=true;
    for(auto x:vec[node]){
        if(isvisited[x]) continue;
        dfs(x,c);
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
        in[a]++;
        in[b]++;
    }
    int count=0;
    // for(int i=1;i<=n;i++) cout<<in[i]<<" ";
    // cout<<endl;
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        bool check=false;
        dfs(i,check);
        if(check==false) count++;
    }
    cout<<count<<endl;
}