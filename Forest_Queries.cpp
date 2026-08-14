#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int r,q;
    cin>>r>>q;
    vector<string> vec(r);
    for(int i=0;i<r;i++) cin>>vec[i];
    vector<vector<ll>> presm(r,vector<ll>(r));
    for(int i=0;i<r;i++) presm[i][0]=(vec[i][0]=='*');
    for(int i=0;i<r;i++){
        for(int j=1;j<r;j++) presm[i][j]=presm[i][j-1]+(vec[i][j]=='*');
    }
    for(int i=1;i<r;i++){
        for(int j=0;j<r;j++) presm[i][j]+=presm[i-1][j];
    }
    // for(int i=0;i<r;i++){
    //     for(int j=0;j<r;j++) cout<<presm[i][j]<<" ";
    //     cout<<endl;
    // }
    while(q--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        a-=1;
        b-=1;
        c-=1;
        d-=1;
        ll ans=presm[c][d];
        a-=1;
        if(d>=0 and a>=0) ans-=presm[a][d];
        b-=1;
        if(c>=0 and b>=0) ans-=presm[c][b];
        if(a>=0 and b>=0) ans+=presm[a][b];
        cout<<ans<<endl;
    }
}