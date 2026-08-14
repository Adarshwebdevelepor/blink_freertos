#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 998244353;

int main(){
    int tc;
    cin >> tc;
    while(tc--){
        int n;
        cin >> n;
        vector<ll> a(n), b(n);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];

        vector<vector<ll>> dp(n, vector<ll>(2,0));
        dp[0][0] = 1;
        dp[0][1] = 1; 

        for(int i=1;i<n;i++){
            if(a[i] >= a[i-1] && b[i] >= b[i-1]) dp[i][0] = (dp[i][0] + dp[i-1][0]) % mod;
            if(a[i] >= b[i-1] && b[i] >= a[i-1]) dp[i][0] = (dp[i][0] + dp[i-1][1]) % mod;

            if(b[i] >= a[i-1] && a[i] >= b[i-1]) dp[i][1] = (dp[i][1] + dp[i-1][0]) % mod;
            if(b[i] >= b[i-1] && a[i] >= a[i-1]) dp[i][1] = (dp[i][1] + dp[i-1][1]) % mod;
        }

        ll res = (dp[n-1][0] + dp[n-1][1]) % mod;
        cout << res <<endl;
    }
}
