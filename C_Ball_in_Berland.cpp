#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll a,b,k;
        cin>>a>>b>>k;
        map<ll,vector<ll>> unmpb;
        map<ll,vector<ll>> unmpg;
        vector<ll> boys(k);
        for(int i=0;i<k;i++) cin>>boys[i];
        for(int i=0;i<k;i++){
            ll x;
            cin>>x;
            unmpb[boys[i]-1].push_back(x-1);
            unmpg[x-1].push_back(boys[i]-1);
        }
        // for(auto x:unmpb){
        //     cout<<x.first<<" - ";
        //     for(auto y:x.second) cout<<y<<" ";
        //     cout<<endl;
        // }
        // for(auto x:unmpg){
        //     cout<<x.first<<" - ";
        //     for(auto y:x.second) cout<<y<<" ";
        //     cout<<endl;
        // }
        vector<ll> bcount(a);
        vector<ll> gcount(b);
        for(auto x:unmpb) bcount[x.first]=x.second.size();
        for(auto x:unmpg) gcount[x.first]=x.second.size();
        // for(auto x:bcount) cout<<x<<" ";
        // cout<<endl;
        vector<ll> bsm(a,0);
        for(int i=a-2;i>=0;i--) bsm[i]=bsm[i+1]+bcount[i+1];
        vector<ll> temp(b,0);
        long long res=0;
        for(auto x:unmpb){
            for(int j=0;j<x.second.size();j++){
                long long var1=gcount[x.second[j]]-temp[x.second[j]]-1;
                res+=(bsm[x.first]-var1);
                temp[x.second[j]]++;
            }
        }
        cout<<res<<endl;
    }
}