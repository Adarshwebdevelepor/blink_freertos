#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> b(n);
        for(int i=0;i<n;i++) cin>>b[i];
        vector<ll> fact;
        for(int i=1;i<n;i++){
            if(b[i]%b[i-1]!=0){
                ll temp=__gcd(b[i-1],b[i]);
                fact.push_back(b[i-1]/temp);
            }
        }
        if(fact.size()==0){
            cout<<1<<endl;
            continue;
        }
        if(fact.size()==1){
            cout<<fact[0]<<endl;
            continue;
        }
        ll res=fact[0];
        for(int i=1;i<fact.size();i++){
            res=((fact[i]/__gcd(res,fact[i]))*res);
        }
        cout<<res<<endl;

    }
}