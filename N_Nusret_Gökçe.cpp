#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    ll a,b;
    cin>>a>>b;
    vector<ll> vec(a);
    for(int i=0;i<a;i++) cin>>vec[i];
    priority_queue<tuple<ll,ll>,vector<tuple<ll,ll>>,greater<tuple<ll,ll>>> pq;
    for(int i=0;i<a;i++) pq.push({vec[i],i});
    while(!pq.empty()){
        ll x=get<0>(pq.top());
        ll ind=get<1>(pq.top());
        pq.pop();
        vec[ind]=x;
        ll preind=ind-1;
        ll postind=ind+1;
        if(preind>=0 and vec[preind]<x) pq.push({max(x-b,vec[preind]),preind});
        if(postind<a and vec[postind]<x) pq.push({max(x-b,vec[postind]),postind});
    }
    for(int i=0;i<a;i++) cout<<vec[i]<<" ";
    cout<<endl;
}