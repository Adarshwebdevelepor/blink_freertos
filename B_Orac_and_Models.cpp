#include<bits/stdc++.h>
using namespace std;
vector<int> fact[100001];

void precomp(){
    for(int i=1;i<=1e5;i++){
        for(int j=i;j<=1e5;j+=i){
            fact[j].push_back(i);
        }
    }
}

int main(){
    precomp();
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int vec[n+1];
        for(int i=1;i<=n;i++) cin>>vec[i];
        // for(int i=1;i<=n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        int dp[n+1];
        // for(int i=1;i<=n;i++){
        //     cout<<i<<" -> ";
        //     for(auto x:fact[i]) cout<<x<<" ";
        //     cout<<endl;
        // }
        int res=1;
        for(int i=1;i<=n;i++){
            dp[i]=1;
            for(auto x:fact[i]) if(vec[x]<vec[i]) {
                dp[i]=max(dp[i],dp[x]+1);
                res=max(res,dp[i]);
            }
        }
        cout<<res<<endl;
    }
}