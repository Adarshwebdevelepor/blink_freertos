#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<ll> h(n);
        for(int i=0;i<n;i++) cin>>h[i];
        ll num=h[k-1];
        sort(h.begin(),h.end());
        int i=0;
        while(h[i]<=num) i++;
        int trig=0;
        ll level=1;
        while(i<n){
            level=level+abs(h[i]-h[i-1]);
            if(level-1>h[i-1]) trig=1;
            i++;
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}