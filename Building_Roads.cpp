#include<bits/stdc++.h>
using namespace std;

vector<bool> isvisited(1e5+1);
void dfs(unordered_map<int,vector<int>>&unmp,int x){
    isvisited[x]=true;
    for(auto y:unmp[x]){
        if(isvisited[y]==false) dfs(unmp,y);
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> vec;
    int res=0;
    unordered_map<int,vector<int>> unmp;
    for(int i=1;i<=m;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        if(isvisited[i]==false){
            vec.push_back(i);
            res++;
            dfs(unmp,i);
        }
    }
    res--;
    if(res>0){
        cout<<res<<endl;
        for(int i=1;i<(int)vec.size();i++) cout<<vec[i]<<" "<<1<<endl;
    }
    else cout<<0<<endl;
}