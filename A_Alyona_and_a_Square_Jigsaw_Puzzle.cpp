#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll x=1;
        ll n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        ll sm=0;
        ll res=0;
        for(int i=0;i<n;i++){
            sm+=vec[i];
            while(sm>x){
                x=sqrt(x);
                x=(x+2)*(x+2);
            }
            if(sm==x) res++;
        }
        cout<<res<<endl;
    }
}