#include<bits/stdc++.h>
using namespace std;
int n,q;
vector<int> vec[200001];
int dis[200001];
vector<int> tree[200001];

void getdis(int node,int par){
    dis[node]=dis[par]+1;
    for(auto x:tree[node]){
        if(x==par) continue;
        getdis(x,node);
    }
}

void bl(){
    for(int j=1;j<32;j++){
        for(int i=1;i<=n;i++){
            int x=vec[i][j-1];
            if(x==-1) continue;
            x=vec[x][j-1];
            if(x==-1) continue;
            vec[i][j]=x;
        }
    }
}

int getans(int a,int b){
    if(dis[a]<dis[b]) swap(a,b);
    int dif=dis[a]-dis[b];
    for(int i=0;i<32;i++){
        if((1LL<<i)&dif) a=vec[a][i];
    }
    if(a==b) return a;
    for(int i=31;i>=0;i--){
        if(vec[a][i]!=vec[b][i]){
            a=vec[a][i];
            b=vec[b][i];
        }
    }
    return vec[a][0];
}

int main(){
    cin>>n>>q;
    for(int i=0;i<=n;i++) vec[i].resize(32,-1);
    for(int i=0;i<=n;i++) dis[i]=-1;
    for(int i=2;i<=n;i++){
        int a;
        cin>>a;
        vec[i][0]=a;
        tree[i].push_back(a);
        tree[a].push_back(i);
    }
    bl();
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<=4;j++) cout<<vec[i][j]<<" ";
    //     cout<<endl;
    // }
    getdis(1,1);
    // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    // cout<<endl;
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<getans(a,b)<<endl;
    }
}