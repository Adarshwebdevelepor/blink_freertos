#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int n,q;
    cin>>n>>q;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    sort(vec.begin(),vec.end(),greater<int>());
    vector<ll> range(n+1);
    while(q--){
        int a,b;
        cin>>a>>b;
        range[a-1]++;
        range[b]--;
    }
    for(int i=1;i<n+1;i++) range[i]=range[i-1]+range[i];
    sort(range.begin(),range.end(),greater<ll>());
    ll sm=0;
    for(int i=0;i<n;i++){
        if(range[i]==0) break;
        else sm+=((ll)vec[i]*range[i]);
    }
    cout<<sm<<endl;
}