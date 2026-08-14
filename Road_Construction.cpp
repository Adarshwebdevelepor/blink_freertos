#include<bits/stdc++.h>
using namespace std;
int upar[100001];
int sze[100001];

int getpar(int node){
    if(upar[node]!=node) return upar[node]=getpar(upar[node]);
    return node;
    
}

int main(){
    int n,m;
    cin>>n>>m;
    int maxi=1;
    for(int i=1;i<=n;i++) sze[i]=1;
    // for(int i=1;i<=n;i++) cout<<sze[i]<<" ";
    // cout<<endl;
    int g=n;
    for(int i=1;i<=n;i++) upar[i]=i;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        int x=getpar(a);
        int y=getpar(b);
        // cout<<x<<"->"<<y<<endl;
        // cout<<sze[x]<<"->>"<<sze[y]<<endl;
        if(x==y){
            cout<<g<<" "<<maxi<<endl;
            continue;
        }
        g--;
        if(sze[x]>=sze[y]){
            upar[y]=x;
            sze[x]+=sze[y];
            maxi=max(maxi,sze[x]);
        }
        else if(sze[x]<sze[y]){
            upar[x]=y;
            sze[y]+=sze[x];
            maxi=max(maxi,sze[y]);
        }
        cout<<g<<" "<<maxi<<endl;
    }
}