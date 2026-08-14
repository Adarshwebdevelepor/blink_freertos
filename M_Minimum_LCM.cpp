#include<bits/stdc++.h>
using namespace std;

long long getminprime(long long n){
    if(n%2==0) return 2;
    for(int i=3;i*i<=n;i+=2){
        if(n%i==0) return i;
    }
    if(n>1) return n;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        long long x=getminprime(n);
        x=n/x;
        cout<<x<<" "<<n-x<<endl;
    }
}