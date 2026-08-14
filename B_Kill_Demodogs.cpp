#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;

int modInverse(int A, int M)
{
    for (int X = 1; X < M; X++)
        if (((A % M) * (X % M)) % M == 1)
            return X;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        ll res=0;
        ll modinverse=modInverse(6,mod);
        ll mod2=modInverse(2,mod);
        ll temp1=((((((n*n+n)%mod)*((2*n+1)%mod))%mod)%mod)*modinverse)%mod;
        // cout<<temp1<<endl;
        ll temp2=((((((n*n-n))%mod)*((2*n-1)%mod))%mod)*modinverse)%mod;
        ll temp3=(((n*n-n)%mod)*mod2)%mod;
        res=temp1+temp2+temp3;
        res=res%mod;
        cout<<(2022*res)%mod<<endl;
    }
}