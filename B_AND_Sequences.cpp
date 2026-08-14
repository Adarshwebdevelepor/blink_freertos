#include<bits/stdc++.h>
using namespace std;

long long mod=1e9+7;

long long getfact(long long x){
    long long res=1;
    while(x>1){
        res=(res*x)%mod;
        x--;
    }
    return res;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<long long ,long long> unmp;
        long long y;
        cin>>y;
        unmp[y]++;
        for(int i=1;i<n;i++) {
            long long x;
            cin>>x;
            unmp[x]++;
            y=y&x;
        }
        // cout<<y<<endl;
        // cout<<unmp[y]<<endl;
        long long res=0;
        long long z=getfact(n-2);
        // cout<<z<<endl;
        res=((unmp[y]*(unmp[y]-1)%mod)*z)%mod;
        cout<<res<<endl;
    }
}