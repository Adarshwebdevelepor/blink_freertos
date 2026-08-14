#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll getprime(ll n){
    for(ll i=2;i*i<=n;i++){
        if(n%i==0) return i;
    }
    return n;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        ll pr=getprime(n);
        ll num1=n/pr;
        ll num2=n-num1;
        cout<<num1<<" "<<num2<<endl;
    }
}