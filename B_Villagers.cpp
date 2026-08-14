#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        sort(vec.begin(),vec.end(),greater<ll>());
        int ind=0;
        ll res=0;
        while(ind<n){
            res+=vec[ind];
            ind+=2;
        }
        cout<<res<<endl;
    }
}