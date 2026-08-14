#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        // for(int i=0;i<n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        vector<ll> b(n);
        for(int i=0;i<n;i++){
            if(a[i]%k==0) b[i]=0;
            else{
                ll x=a[i]%k;
                b[i]=k-x;
            }
        }
        // for(int i=0;i<n;i++) cout<<b[i]<<" ";
        // cout<<endl;
        unordered_map<ll,ll> unmp;
        for(int i=0;i<n;i++){
            if(b[i]==0) continue;
            unmp[b[i]]++;
        }
        ll maxi=0;
        for(auto x:unmp){
            ll temp=k*(x.second-1)+x.first+1;
            maxi=max(maxi,temp);
        }
        cout<<maxi<<endl;

    }
}