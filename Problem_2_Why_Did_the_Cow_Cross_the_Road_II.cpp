#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
freopen("maxcross.in", "r", stdin);
freopen("maxcross.out", "w", stdout);
    int n,k,b;
    cin>>n>>k>>b;
    vector<ll> vec(n);
    set<ll> st;
    for(int i=0;i<b;i++){
        ll x;
        cin>>x;
        st.insert(x);
    }
    if(st.find(1)!=st.end()) vec[0]=1;
    else vec[0]=0;
    for(int i=1;i<n;i++){
        if(st.find(i+1)!=st.end()) vec[i]=vec[i-1]+1;
        else vec[i]=vec[i-1];
    }
    ll res=1e9;
    for(ll i=0;i<n;i++){
        ll temp=i+k-1;
        if(temp>=n) break;
        res=min(res,vec[temp]-vec[i]+(st.find(i+1)!=st.end()?1:0));
    }
    cout<<res<<endl;
}