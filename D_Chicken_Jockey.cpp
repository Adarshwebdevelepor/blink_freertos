#include<bits/stdc++.h>
using namespace std;
#define ll long long

int getmin(vector<ll>&vec,int ind){
    if(ind<0) return 0;
    ll a=getmin(vec,ind-1)+vec[ind];
    ll b=getmin(vec)
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];

    }
}