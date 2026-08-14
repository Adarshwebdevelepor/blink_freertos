#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll a,b,k;
        cin>>a>>b>>k;
        ll temp=__gcd(a,b);
        ll num1=a/temp;
        ll num2=b/temp;
        if(num1<=k and num2<=k) cout<<1<<endl;
        else cout<<2<<endl;
    }
}