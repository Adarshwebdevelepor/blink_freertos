#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        vector<ll> vec(n+1);
        for(int i=1;i<=n;i++) {
            cin>>vec[i];
        }
        sort(vec.begin()+1,vec.end(),greater<ll>());
        vector<ll> pref(n+1);
        for(int i=1;i<=n;i++) pref[i]+=(pref[i-1]+vec[i]);
        if(pref[1]>=k){
            cout<<0<<endl;
            continue;
        }
        if(pref[n]<k){
            cout<<k-pref[n]<<endl;
            continue;
        }
        int trig=0;
        ll temp=-1;
        for(int i=1;i<=n;i++){
            if(pref[i]==k){
                cout<<0<<endl;
                trig=1;
                break;
            }
            if(pref[i]>k){
                temp=k-pref[i-1];
                break;
            }
        }
        if(trig) continue;
        else cout<<temp<<endl;
    }
}