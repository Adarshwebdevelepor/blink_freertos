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
        vector<ll> pre(n);
        pre[0]=vec[0];
        for(int i=1;i<n;i++) pre[i]=max(pre[i-1],i+vec[i]);
        vector<ll> post(n);
        post[n-1]=vec[n-1]-n+1;
        for(int i=n-2;i>=0;i--) post[i]=max(post[i+1],vec[i]-i);
        ll res=0;
        for(int i=1;i<n-1;i++) res=max(res,vec[i]+pre[i-1]+post[i+1]);
        cout<<res<<endl;
    }
}