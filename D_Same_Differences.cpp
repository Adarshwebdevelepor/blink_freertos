#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    unordered_map<int,int> unmp;
    for(int i=1;i<=n;i++) unmp[vec[i-1]-i]++;
    long long res=0;
    // for(auto x:unmp) cout<<x.first<<" -- "<<x.second<<endl;
    for(auto x:unmp){
        if(x.second>1){
            int temp=x.second-1;
            long long ntemp=(long long)((long long)temp*(temp+1))/2;
            res+=ntemp;
        }
    }
    cout<<res<<endl;
    }
}