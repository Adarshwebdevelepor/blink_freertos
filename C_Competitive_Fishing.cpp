#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<ll> suf(n);
        int ind=n-2;
        if(s[n-1]=='0') suf[n-1]=-1;
        else suf[n-1]=1;
        while(ind>=0){
            if(s[ind]=='0') suf[ind]=suf[ind+1]-1;
            else suf[ind]=suf[ind+1]+1;
            ind--;
        }
        suf[0]=0;
        sort(suf.begin(),suf.end(),greater<ll>());
        ind=0;
        ll sm=0;
        while(sm<k and ind<n){
            sm+=suf[ind++];
        }
        // for(int i=0;i<n;i++) cout<<suf[i]<<" ";
        // cout<<endl;
        if(sm<k){
            cout<<-1<<endl;
            continue;
        }
        cout<<ind+1<<endl;
    }
}