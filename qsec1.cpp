#include<bits/stdc++.h>
using namespace std;

#define ll long long 

int main(){
    ll n,k;
    cin>>n>>k;
    vector<ll> vec(n);
    for(int i=0;i<k;i++){
        ll a,b;
        cin>>a>>b;
        vec[a-1]++;
        b<n?vec[b]--:0;
    }
    for(int i=1;i<n;i++) vec[i]=vec[i-1]+vec[i];
    sort(vec.begin(),vec.end());
    cout<<vec[n/2]<<endl;
}