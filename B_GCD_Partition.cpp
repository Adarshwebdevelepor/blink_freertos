#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<ll> presm(n);
        vector<ll> postsm(n);
        presm[0]=a[0];
        for(int i=1;i<n;i++) presm[i]=presm[i-1]+a[i];
        postsm[n-1]=a[n-1];
        for(int i=n-2;i>=0;i--) postsm[i]=postsm[i+1]+a[i];
        ll res=1;
        for(int i=n-2;i>=0;i--){
            res=max(res,__gcd(presm[i],postsm[i+1]));
        }
        cout<<res<<endl;
    }
}