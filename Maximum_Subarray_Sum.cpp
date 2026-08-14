#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    ll mini=0;
    ll res=vec[0];
    ll sm=0;
    for(int i=0;i<n;i++){
        sm+=vec[i];
        res=max(res,sm-mini);
        mini=min(mini,sm);
    }
    cout<<res<<endl;
}