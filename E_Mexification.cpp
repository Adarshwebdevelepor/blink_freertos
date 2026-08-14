#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll getres(vector<ll>&vec,int n){
    map<ll,ll> mp;
    for(int i=0;i<n;i++) mp[vec[i]]++;
    ll num=0;
    while(mp.find(num)!=mp.end()) num++;
    // cout<<num<<endl;
    ll res=0;
    for(int i=0;i<n;i++){
        if(num>vec[i]){
            if(mp[vec[i]]>1) {
                res+=num;
                vec[i]=num;
            }
            else res+=vec[i];
        }
        else res+=num;
    }
    return res;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        ll res1=getres(vec,n);
        for(ll i=1;i<k;i++){
            ll res2=getres(vec,n);
            if(res2==res1) break;
            else res1=res2;
        }
       cout<<res1<<endl;
    }
}