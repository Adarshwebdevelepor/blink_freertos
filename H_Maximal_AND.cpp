#include<bits/stdc++.h>
using namespace std;
#define ll long long

void getsetbit(ll a,vector<int>&vec){
    for(int i=0;i<31;i++){
        int count=0;
        if((1LL<<i)&a) vec[i]++;
    }
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        vector<int> vec(31);
        int n,k;
        cin>>n>>k;
        for(int i=0;i<n;i++){
            ll a;
            cin>>a;
            getsetbit(a,vec);
        }
        ll res=0;
        for(int i=30;i>=0;i--){
            if(vec[i]==n) res=res+(1LL<<i);
            else if(n-vec[i]<=k){
                k=k-(n-vec[i]);
                res=res+(1LL<<i);
            }
        }
        cout<<res<<endl;
    }
}