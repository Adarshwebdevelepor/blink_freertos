#include<bits/stdc++.h>
using namespace std;

#define ll long long

vector<int> stbits(ll x){
    vector<int> st;
    for(int i=0;i<61;i++){
        if((1LL<<i)&x) st.push_back(i);
    }
    return st;
}

int main(){
    vector<ll> precomp(61);
    precomp[0]=1;
    for(int i=1;i<61;i++) precomp[i]=precomp[i-1]+(1LL<<i);
    int tc;
    cin>>tc;
    while(tc--){
        ll x;
        cin>>x;
        vector<int> setbits=stbits(x);
        ll sm=0;
        for(int i=0;i<setbits.size();i++){
            sm+=precomp[setbits[i]];
        }
        cout<<sm<<endl;
    }
}