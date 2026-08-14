#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll a,b,c;
        cin>>a>>b>>c;
        ll x=b-a;
        ll num=c-x-b;
        if(num>=0 and num%3==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}