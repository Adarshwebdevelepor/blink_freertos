#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n,k;
    cin>>n>>k;
    vector<int>vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    vector<int> t(n);
    for(int i=0;i<n;i++) cin>>t[i];
    ll sm=0;
    vector<ll> postsm(n);
    postsm[n-1]=vec[n-1];
    for(int i=n-2;i>=0;i--) postsm[i]=postsm[i+1]+vec[i];
    vector<ll> tsm(n);
    if(t[n-1]==1) tsm[n-1]=vec[n-1];
    for(int i=n-2;i>=0;i--){
        if(t[i]==1) tsm[i]=tsm[i+1]+vec[i];
        else tsm[i]=tsm[i+1];
    }
    ll res=0;
    for(int i=0;i<n;i++){
        int ind=i+k;
        if(ind>n) break;
        ll temp=postsm[i]-(ind==n?0:postsm[ind]);
        res=max(res,sm+temp+(ind==n?0:tsm[ind]));
        sm+=(t[i]==1?vec[i]:0);
    }
    cout<<res<<endl;
}