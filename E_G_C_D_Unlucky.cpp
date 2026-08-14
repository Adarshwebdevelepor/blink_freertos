#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> pre(n);
        for(int i=0;i<n;i++) cin>>pre[i];
        vector<ll> suf(n);
        for(int i=0;i<n;i++) cin>>suf[i];
        for(int i=n-2;i>=0;i--){
            pre[i]*=pre[i+1];
        }
        if(n==1){
            if(pre[0]==suf[0]) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
            continue;
        }
        for(int i=1;i<n;i++) suf[i]*=suf[i-1];
        int trig=0;
        for(int i=0;i<n;i++){
            if(suf[i]%pre[i]==0 or pre[i]%suf[i]==0) continue;
            else trig=1;
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}