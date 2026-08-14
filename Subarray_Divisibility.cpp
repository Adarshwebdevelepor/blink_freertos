#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    unordered_map<ll,ll> unmp;
    unmp[0]=1;
    ll sm=0;
    ll res=0;
    for(int i=0;i<n;i++){
        sm+=vec[i];
        ll rem=sm%n;
        res+=unmp[rem];
        if(rem>=0) res+=unmp[rem-n];
        else res+=unmp[n+rem];
        unmp[rem]++;
    }
    cout<<res<<endl;
}