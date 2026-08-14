#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,x,m;
        cin>>n>>x>>m;
        ll l=x;
        ll r=x;
        for(int i=0;i<m;i++){
            ll a,b;
            cin>>a>>b;
            if(a<l and b>=l){
                l=min(l,a);
                r=max(r,b);
            }
            else if(a<=r and b>r){
                l=min(l,a);
                r=max(r,b);
            }
        }
        cout<<r-l+1<<endl;
    }
}