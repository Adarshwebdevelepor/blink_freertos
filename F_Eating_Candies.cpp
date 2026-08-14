#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> w(n);
        for(int i=0;i<n;i++) cin>>w[i];
        vector<ll> pre(n);
        vector<ll> suf(n);
        pre[0]=w[0];
        for(int i=1;i<n;i++) pre[i]=pre[i-1]+w[i];
        suf[n-1]=w[n-1];
        for(int i=n-2;i>=0;i--) suf[i]=suf[i+1]+w[i];
        reverse(suf.begin(),suf.end());
        ll res=0;
        // for(int i=0;i<n;i++) cout<<pre[i]<<" ";
        // cout<<endl;
        // for(int j=0;j<n;j++) cout<<suf[j]<<" ";
        // cout<<endl;
        for(int i=0;i<n-1;i++){
            int temp=lower_bound(suf.begin(),suf.end(),pre[i])-suf.begin();
            if(suf[temp]!=pre[i]) continue;
            else if(temp+i+2>n) continue;
            res=temp+i+2;
        }
        cout<<res<<endl;
    }

}