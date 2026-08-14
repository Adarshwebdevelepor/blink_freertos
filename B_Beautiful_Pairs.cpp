#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
       ll n,x,y;
       cin>>n>>x>>y;
       map<pair<ll,ll>,ll> mp;
       for(int i=0;i<n;i++){
        ll a;
        cin>>a;
        mp[{a%x,a%y}]++;
       }
    //    for(auto z:mp){
    //     cout<<"{"<<z.first.first<<z.first.second<<"}"<<"->"<<z.second<<endl;
    //    }
    //    cout<<"___"<<endl;
       ll res=0;
       for(auto z:mp){
        ll rx1=z.first.first;
        ll ry1=z.first.second;
        ll req=(x-rx1)%x;
        if(req==rx1){
            res=res+(z.second*(z.second-1));
            // cout<<mp[z.first]<<endl;
            continue;
        }
        if(mp.find({req,ry1})==mp.end()) continue;
        // cout<<"{"<<z.first.first<<z.first.second<<"}"<<"->"<<z.second<<endl;
        res+=((z.second*mp[{req,ry1}]));
        // mp[z.first]-=min(z.second,mp[{req,ry1}]);
        // mp[{req,ry1}]-=min(z.second,mp[{req,ry1}]);
       }
       cout<<res/2<<endl;
    }
}