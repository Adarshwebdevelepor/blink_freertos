#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    vector<ll> prefactor(n);
    prefactor[0]=vec[0];
    for(int i=1;i<n;i++) prefactor[i]=__gcd(prefactor[i-1],vec[i]);
    vector<ll> postfactor(n);
    postfactor[n-1]=vec[n-1];
    for(int i=n-2;i>=0;i--) postfactor[i]=__gcd(postfactor[i+1],vec[i]);
    ll res=max(postfactor[1],prefactor[n-2]);
    for(int i=1;i<n-1;i++) res=max(res,__gcd(prefactor[i-1],postfactor[i+1]));
    cout<<res<<endl;
}