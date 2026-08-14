#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<vector<ll>>dis(501,vector<ll>(501,1e15));

int main(){
    int n,m,q;
    cin>>n>>m>>q;
    for(int i=0;i<m;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        dis[a][b]=min(dis[a][b],c);
        dis[b][a]=min(dis[b][a],c);
    }
    for(int i=1;i<=n;i++) dis[i][i]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int k=1;k<=n;k++){
                dis[j][k]=min(dis[j][k],dis[j][i]+dis[i][k]);
            }
        }
    }
    while(q--){
        int a,b;
        cin>>a>>b;
        if(dis[a][b]<1e15) cout<<dis[a][b]<<endl;
        else cout<<-1<<endl;
    }
}