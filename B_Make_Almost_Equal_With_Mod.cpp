#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long ans=1e6;
        for(int i=1;i<63;i++){
            long long x=pow(2,i);
            unordered_set<long long> unst;
            for(int j=0;j<n;j++){
                unst.insert(vec[j]%x);
            }
            // cout<<i<<endl;
            // cout<<unst.size()<<endl;
            if(unst.size()==2){
                ans=x;
                break;
            }
        }
        cout<<ans<<endl;
    }
}