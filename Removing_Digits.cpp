#include<bits/stdc++.h>
using namespace std;

vector<int> getdigits(int n){
    vector<int> digits;
    while(n>0){
        if(n%10!=0) digits.push_back(n%10);
        n=n/10;
    }
    return digits;
}


int main(){
    int n;
    cin>>n;
    getdigits(n);
    vector<int> dp(n+1,1e7);
    dp[0]=0;
    for(int i=1;i<=n;i++){
        vector<int> digits=getdigits(i);
        for(int j=0;j<digits.size();j++){
            if(digits[j]>i) continue;
            dp[i]=min(dp[i],dp[i-digits[j]]+1);
        }
    }
    // for(int i=0;i<=n;i++) cout<<dp[i]<<" ";
    // cout<<endl;
    cout<<dp[n]<<endl;
}