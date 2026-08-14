#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> a(n);
        vector<ll> b(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        vector<pair<ll,ll>> dif(n);
        for(int i=0;i<n;i++) dif[i]={a[i]-b[i],i};
        sort(dif.begin(),dif.end());
        ll num=dif[n-1].first;
        vector<ll> res;
        for(int i=n-1;i>=0;i--){
            if(dif[i].first==num) res.push_back(dif[i].second+1);
            else break;
        }
        sort(res.begin(),res.end());
        cout<<res.size()<<endl;
        for(auto x:res) cout<<x<<" ";
        cout<<endl;
    }
}