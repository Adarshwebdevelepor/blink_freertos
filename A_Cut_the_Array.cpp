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
        ll tsm=0;
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            tsm+=vec[i];
        }
        ll presm=0;
        ll l,r;
        l=r=0;
        for(int i=0;i<n-2;i++){
            ll postsm=0;
            presm+=vec[i];
            for(int j=n-1;j>i+1;j--){
                postsm+=vec[j];
                ll rem=tsm-presm-postsm;
                ll npresm=presm%3;
                ll npostsm=postsm%3;
                ll nrem=rem%3;
                if(npresm==npostsm and npostsm==nrem){
                    l=i+1;
                    r=j;
                }
                else if(npresm!=npostsm and npostsm!=nrem and nrem!=npresm){
                    l=i+1;
                    r=j;
                }
            }
        }
        cout<<l<<" "<<r<<endl;
    }
}