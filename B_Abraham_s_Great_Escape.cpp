#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        if(k==(n*n-1)){
            cout<<"NO"<<endl;
            continue;
        }
        int rem=n*n-k;
        vector<vector<char>> dp(n,vector<char>(n,'U'));
        int count=0;
        for(int i=n-1;i>=0 and count<rem;i--){
           if(i==n-1) dp[i][n-1]='L';
           else dp[i][n-1]='D';
           int j=n-2;
           count++;
           while(j>=0 and count<rem){
            dp[i][j--]=(i==n-1?'R':'D');
            count++;
           }
        }
        cout<<"YES"<<endl;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cout<<dp[i][j];
            cout<<endl;
        }
    }
}