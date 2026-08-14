#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
#define ll long long
vector<ll> dp(125251);

int main(){
    int n; 
    cin>>n;
    ll sm=(n*(n+1))/2;
    if(sm%2!=0){
        cout<<0<<endl; 
        return 0;
    }
    dp[0]=1;
    ll inv2 = (mod + 1) / 2;
    for(int i=1;i<=n;i++){
        for(int j=125250;j>=i;j--){
            dp[j]=(dp[j]+dp[j-i])%mod;
        }
    }
    cout<<(dp[sm/2]*inv2) % mod<<endl;
}