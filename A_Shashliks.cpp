#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll getres(ll n,ll a,ll dif){
    // cout<<n<<" -  "<<a<<" -- "<<dif<<endl;
    ll x= ((n-a)/dif)+1;
    // cout<<x<<endl;
    return x;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,a,b,x,y;
        cin>>n>>a>>b>>x>>y;
        ll res=0;
        if(x<=y) {
            if(n>=a)res+=getres(n,a,x);
            n=n-(res*x);
            if(n>=b)res+=getres(n,b,y);
        }
        else{
            if(n>=b)res+=getres(n,b,y);
            // cout<<res<<endl;
            n=n-(res*y);
            // cout<<n<<endl;
            // cout<<a<<" -- "<<x<<endl;
            if(n>=a)res+=getres(n,a,x);
        }
        cout<<res<<endl;
    }
}