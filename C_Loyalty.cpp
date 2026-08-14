#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    sort(vec.begin(),vec.end(),greater<ll>());
    int i=0;
    int j=vec.size()-1;
    ll res=0;
    ll sm=0;
    vector<ll> arr;
    while(i<=j){
        ll cur=sm+vec[i];
        if(cur>=k) {
            res+=vec[i];
            arr.push_back(vec[i++]);
            sm=cur%k;
            
        }
        else {
            sm+=vec[j];
            arr.push_back(vec[j--]);
        }
    }
    cout<<res<<endl;
    for(auto x:arr) cout<<x<<" ";
    cout<<endl;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--) solve();
}