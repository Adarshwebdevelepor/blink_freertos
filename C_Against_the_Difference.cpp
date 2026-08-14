#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n+1);
        for(int i=1;i<=n;i++) cin>>vec[i];
        // for(int i=0;i<=n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        map<ll,queue<ll>> mp1;
        vector<ll> sm(n+1);
        if(vec[1]==1) sm[1]=1;
        // cout<<sm[1]<<endl;
        map<ll,ll> mp;
        mp[vec[1]]++;
        if(mp[1]==1) mp[1]=0;
        if(vec[1]!=1) mp1[vec[1]].push(1);
        for(int i=2;i<=n;i++){
            mp[vec[i]]++;
            mp1[vec[i]].push(i);
            sm[i]=sm[i-1];
            if(mp[vec[i]]==vec[i]){
                ll temp=mp1[vec[i]].front();
                mp1[vec[i]].pop();
                sm[i]=max(sm[temp-1]+vec[i],sm[i-1]);
                mp[vec[i]]--;
            }
        }
        // for(int i=1;i<=n;i++) cout<<sm[i]<<" ";
        // cout<<endl;
        cout<<sm[n]<<endl;
    }
}