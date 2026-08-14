#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> in(n+1);
        map<ll,vector<ll>> mp;
        for(int i=0;i<n-1;i++){
            ll a,b;
            cin>>a>>b;
            mp[a].push_back(b);
            mp[b].push_back(a);
            in[a]++;
            in[b]++;
        }
        if(n==2){
            cout<<0<<endl;
            continue;
        }
        ll tp=0;
        for(int i=1;i<=n;i++){
            if(in[i]==1) tp++;
        }
        int maxi=0;
        for(int i=1;i<=n;i++){
            int temp=0;
            if(mp.find(i)==mp.end()) continue;
            for(auto x:mp[i]) {
                if(in[x]==1) temp++;
            }
            maxi=max(maxi,temp);
        }
        cout<<tp-maxi<<endl;
    }
}