#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> unmp[300005+1];
vector<bool> isvisited(3e5+1);
vector<int> len(3e5+1);

void dfs(int node,int cnt){
    isvisited[node]=true;
    for(auto x:unmp[node]){
        if(isvisited[x]) continue;
        dfs(x,cnt+1);
    }
    len[node]=cnt;
}

int main(){
    int n;
    cin>>n;
    for(int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    dfs(1,0);
    int maxi=0;
    int node=1;
    for(int i=1;i<=n;i++){
        if(len[i]>maxi){
            node=i;
            maxi=len[i];
        }
        len[i]=0;
        isvisited[i]=false;
    }
    dfs(node,0);
    maxi=0;
    for(int i=1;i<=n;i++) maxi=max(maxi,len[i]);
    cout<<3*maxi<<endl;
}