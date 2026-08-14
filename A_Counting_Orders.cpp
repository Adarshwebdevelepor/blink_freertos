#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int mod=1e9+7;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<ll> b(n);
        for(int i=0;i<n;i++) cin>>b[i];
        sort(b.begin(),b.end(),greater<ll>());
        sort(a.begin(),a.end());
        vector<ll> precomp(n);
        int trig=0;
        for(int i=0;i<n;i++){
            ll ind=upper_bound(a.begin(),a.end(),b[i])-a.begin();
            if(ind==a.size()) precomp[i]=0;
            else precomp[i]=a.size()-ind;
        }
        ll res=1;
        for(int i=0;i<n;i++){
            res=(res*(precomp[i]-i))%mod;
            if(res<=0){
                trig=1;
                break;
            }
        }
        if(trig==1) cout<<0<<endl;
        else cout<<res<<endl;
    }
}