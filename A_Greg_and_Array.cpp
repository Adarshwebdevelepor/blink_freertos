#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    vector<tuple<int,int,int>> op(m);
    for(int i=0;i<m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        op[i]={a-1,b-1,c};
    }
    vector<ll> diffarr(m);
    for(int i=0;i<k;i++){
        int a,b;
        cin>>a>>b;
        diffarr[a-1]++;
        if(b<m) diffarr[b]--;
    }
    // for(int i=0;i<m;i++) cout<<diffarr[i]<<" ";
    // cout<<endl;
    for(int i=1;i<m;i++) diffarr[i]=diffarr[i-1]+diffarr[i];
    // for(int i=0;i<m;i++) cout<<diffarr[i]<<" ";
    // cout<<endl;
    vector<ll> smarr(n);
    for(int i=0;i<m;i++){
        if(diffarr[i]==0) continue;
        ll temp=(get<2>(op[i]))*diffarr[i];
        int l=get<0>(op[i]);
        int r=get<1>(op[i])+1;
        smarr[l]+=temp;
        if(r<n) smarr[r]-=temp;
    }
    // for(int i=0;i<n;i++) cout<<smarr[i]<<" ";
    // cout<<endl;
    // cout<<" ----------->> "<<endl;
    for(int i=1;i<n;i++) smarr[i]=smarr[i-1]+smarr[i];
    // for(int i=0;i<n;i++) cout<<smarr[i]<<" ";
    // cout<<endl;
    for(int i=0;i<n;i++) vec[i]+=smarr[i];
    for(int i=0;i<n;i++) cout<<vec[i]<<" ";
    cout<<endl;
}