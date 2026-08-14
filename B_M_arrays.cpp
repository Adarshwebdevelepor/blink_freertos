#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,m;
        cin>>n>>m;
        unordered_set<long long> unst;
        int count=0;
        unordered_map<long long,long long> unmp;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            if(x%m==0) count=1;
            else {
                unst.insert(x%m);
                unmp[x%m]++;
            }
        }
        // for(auto x:unst) cout<<x<<" ";
        // cout<<endl;
        unordered_set<long long> checker;
        for(auto x:unst){
            if(checker.find(x)!=checker.end()) continue;
            long long temp=m-x;
            if(unmp.find(temp)==unmp.end()){
                count+=unmp[x];
                continue;
            }
            if(abs(unmp[temp]-unmp[x])<=1) count++;
            else count+=(abs(unmp[temp]-unmp[x]));
            checker.insert(temp);
        }
        cout<<count<<endl;
    }
}