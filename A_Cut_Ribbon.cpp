#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
vector<int> vec(3);
vector<ll> dp(4001,-1);

ll solve(int l){
    if(l==0) return 0;
    if(l<min({vec[0],vec[1],vec[2]})) return -1e8;
    if(dp[l]!=-1) return dp[l];
    int maxi=-1e8;
   for(int i=0;i<3;i++){
    int nt=solve(l-vec[i])+1;
    maxi=max(maxi,nt);
   }
   return dp[l]=maxi;
}

int main(){
    cin>>n;
    for(int i=0;i<3;i++){
        cin>>vec[i];
    }
    cout<<solve(n)<<endl;
}