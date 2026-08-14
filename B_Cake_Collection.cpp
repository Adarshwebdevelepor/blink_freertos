#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,m;
        cin>>n>>m;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        sort(vec.begin(),vec.end(),greater<ll>());
        ll res=0;
        int j=0;
        for(int i=m;i>=1;i--){
            res+=(i*vec[j++]);
            if(j==n)break;
        }
        cout<<res<<endl;
    }
}