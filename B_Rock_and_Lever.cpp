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
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        unordered_map<int,int> unmp;
        for(int i=0;i<n;i++){
            long long maxi=0;
            long long num=1;
            for(int j=0;j<60;j++){
                num=1LL <<j;
                if((num&vec[i])!=0) maxi=j;
            }
            unmp[maxi]++;
        }
        // cout<<unmp.size()<<endl;
        // for(auto x:unmp) cout<<x.first<<" -- "<<x.second<<endl;
        long long res=0;
        for(auto x:unmp){
            res+=(long long)((long long)(x.second-1)*x.second)/2;
        }
        cout<<res<<endl;
    }
}