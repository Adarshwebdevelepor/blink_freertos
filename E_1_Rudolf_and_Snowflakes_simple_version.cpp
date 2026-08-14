#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool getres(ll k,ll n){
    ll num=k;
    ll prev=k*k;
    k=1+k+k*k;
    // if(num==2) {
    //     cout<<k<<endl;
    //     // cout<<prev<<endl;
    // }
    while(k<n){
        k+=(prev*num);
        prev=prev*num;
    }
    if(k==n) return true;
    else return false;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        int trig=0;
        for(ll k=2;k*k<n;k++){
            if(getres(k,n)) {
                trig=1;
                break;
            }
        }
        if(trig) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}