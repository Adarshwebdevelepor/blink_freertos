#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int n,k;
    cin>>n>>k;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
    // cout<<endl;
    vector<ll> dp(n);
    dp[0]=vec[0];
    // cout<<dp[0]<<endl;
    for(int i=1;i<n;i++) dp[i]=dp[i-1]+vec[i];
    // for(int i=0;i<n;i++)  cout<<dp[i]<<" ";
    // cout<<endl;
    int ind=1;
    ll mini=dp[k-1];
    // cout<<mini<<endl;
    for(int i=k;i<n;i++){
        ll num=dp[i]-dp[i-k];
        if(num<mini){
            mini=num;
            ind=i-k+2;
        }
    }
    // cout<<mini<<endl;
    cout<<ind<<endl;
}