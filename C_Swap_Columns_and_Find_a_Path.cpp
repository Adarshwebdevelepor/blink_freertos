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
        vector<ll> b(n);
        for(int i=0;i<n;i++) cin>>b[i];
        ll res=0;
        for(int i=0;i<n;i++) res+=max(a[i],b[i]);
        ll ans=res+min(a[0],b[0]);
        for(int i=0;i<n;i++){
            ll temp=min(a[i],b[i]);
            ans=max(ans,res+temp);
        }
        cout<<ans<<endl;
    }
}