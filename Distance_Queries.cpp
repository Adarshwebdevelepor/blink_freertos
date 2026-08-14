#include<bits/stdc++.h>
using namespace std;
vector<int> vec[200001];
int bl[200001][22];
int dis[200001];
int n,q;

void updatedis(int node,int par){
    dis[node]=dis[par]+1;
    if(node!=1) bl[node][0]=par;
    for(auto x:vec[node]){
        if(x==par) continue;
        updatedis(x,node);
    }
}

void updatebl(){
    for(int j=1;j<22;j++){
        for(int i=1;i<=n;i++){
            int x=bl[i][j-1];
            if(x==-1) continue;
            bl[i][j]=bl[x][j-1];
        }
    }
}

int getans(int a,int b){
    int x=a;
    int y=b;
    if(dis[a]<dis[b]) swap(a,b);
    int dif=dis[a]-dis[b];
    // cout<<dif<<endl;
    for(int i=0;i<22;i++){
        if((1LL<<i)&dif) a=bl[a][i];
    }
    // cout<<a<<endl;
    if(a==b) return (dis[x]+dis[y]-2*dis[a]);
    for(int j=21;j>=0;j--){
        if(bl[a][j]!=bl[b][j]){
            a=bl[a][j];
            b=bl[b][j];
        }
    }
    return (dis[x]+dis[y]-2*dis[bl[b][0]]);
}

int main(){
    cin>>n>>q;
    for(int i=0;i<=n;i++){
        for(int j=0;j<22;j++) bl[i][j]=-1;
    }
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    dis[1]=-1;
    updatedis(1,1);
    updatebl();
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<4;j++) cout<<bl[i][j]<<" ";
    //     cout<<endl;
    // }
    // for(int i=1;i<=n;i++) cout<<dis[i]<<" ";
    // cout<<endl;
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<getans(a,b)<<endl;
    }
}