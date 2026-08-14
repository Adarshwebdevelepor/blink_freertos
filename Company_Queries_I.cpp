#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> bl[200005];
int n,q;

void updatebl(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<32;j++){
            int temp=bl[i][j-1];
            if(temp==-1) break;
            if(bl[temp][j-1]==-1) break;
            bl[i][j]=bl[temp][j-1];
        }
    }
}

int getans(int a,int b){
    int res=a;
    for(int i=0;i<32;i++){
        if((1ll<<i)&b){
            res=bl[res][i];
            if(res==-1) return res;
        }
    }
    return res;
}

int main(){
    cin>>n>>q;
    for(int i=0;i<=n;i++) bl[i].resize(32,-1);
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<32;j++) cout<<bl[i][j]<<" ";
    //     cout<<endl;
    // }
    for(int i=2;i<=n;i++){
        int a;
        cin>>a;
        bl[i][0]=a;
    }
    updatebl();
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<3;j++) cout<<bl[i][j]<<" ";
    //     cout<<endl;
    // }
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<getans(a,b)<<endl;
    }
}