#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int n=s.size();
    int m;
    cin>>m;
    vector<int> dp(n);
    dp[0]=0;
    for(int i=1;i<n;i++){
        if(s[i]==s[i-1]) dp[i]=dp[i-1]+1;
        else dp[i]=dp[i-1];
    }
    while(m--){
        int a,b;
        cin>>a>>b;
        cout<<dp[b-1]-dp[a-1]<<endl;
    }
}