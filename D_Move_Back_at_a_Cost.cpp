#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        map<ll,ll> mp;
        mp[vec[n-1]]=n-1;
        ll mini=vec[n-1];
        ll ind=1e6;
        unordered_set<ll> unst;
        for(int i=n-2;i>=0;i--){
            if(vec[i]<=mini){
                mp[vec[i]]=i;
                mini=vec[i];
            }
            else{
                unst.insert(i);
                auto itr=mp.upper_bound(vec[i]+1);
                if(itr==mp.end()) continue;
                ind=min(ind,itr->second);
            }
        }
        while(ind<n){
            vec[ind]++;
            if(unst.find(ind)!=unst.end()) unst.erase(ind);
            ind++;
        }
        for(auto x:unst) vec[x]++;
        sort(vec.begin(),vec.end());
        for(auto x:vec) cout<<x<<" ";
        cout<<endl;
    }
}