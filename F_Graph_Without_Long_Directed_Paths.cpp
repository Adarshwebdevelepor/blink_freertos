#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<int> vec[200001];
bool isvisited[200001];
int trig=0;
int mde[200001];
int input[200001];
 
void dfs(int node,int par,int mode){
    isvisited[node]=true;
    mde[node]=mode;
    for(auto x:vec[node]){
        if(x==par) continue;
        else if(isvisited[x] and mde[x]==mode) trig=1;
        if(isvisited[x]) continue;
        dfs(x,node,1-mode);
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
        input[i]=a;
    }
    for(int i=1;i<=n;i++){
        if(isvisited[i]) continue;
        dfs(i,-1,1);
    }
    if(trig==1){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    for(int i=0;i<m;i++){
        if(mde[input[i]]==1) cout<<0;
        else cout<<1;
    }
    cout<<endl;
}