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
        vector<ll> sm(n);
        sm[n-1]=a[n-1];
        for(int i=n-2;i>=0;i--) sm[i]=sm[i+1]+a[i];
        vector<ll> premax(n);
        premax[0]=0;
        for(int i=1;i<n;i++) premax[i]=max(premax[i-1],a[i-1]);
        vector<ll> res(n);
        for(int i=n-1;i>=0;i--){
            res[n-i-1]=max(sm[i]-a[i]+premax[i],sm[i]);
        }
        for(int i=0;i<n;i++) cout<<res[i]<<" ";
        cout<<endl;

    }
}