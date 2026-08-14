#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    ll ind=1;
    ll count=1;
    ll res=1;
    ll prev=vec[0];
    while(ind<n){
        if(vec[ind]<prev) count++;
        else{
            prev=vec[ind];
            count=1;
        }
        ind++;
        res=max(res,count);
    }
    cout<<res<<endl;
}