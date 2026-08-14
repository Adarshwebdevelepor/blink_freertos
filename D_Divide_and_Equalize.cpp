#include<bits/stdc++.h>
using namespace std;
#define ll long long

void getprimefun(ll num,unordered_map<ll,ll>&unmp){
    ll temp=num;
    for(ll i=2;(ll)i*i<=temp;i++){
        while(num%i==0){
            unmp[i]++;
            num/=i;
        }
    }
    if(num>1) unmp[num]++;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<ll,ll> unmp;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        for(int i=0;i<n;i++){
            getprimefun(vec[i],unmp);
        }
        int trig=0;
        if(unmp.size()==0){
            cout<<"YES"<<endl;
            continue;
        }
        for(auto x:unmp){
            // cout<<x.first<<" -- "<<x.second<<endl;
            if((x.second%n)!=0) trig=1;
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}