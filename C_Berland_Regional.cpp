#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        unordered_map<long long,vector<long long>> unmp;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            unmp[vec[i]].push_back(x);
        }
        for(auto x:unmp){
            sort(unmp[x.first].begin(),unmp[x.first].end(),greater<int>());
        }
        // for(auto x:unmp){
        //     for(int i=0;i<unmp[x.first].size();i++){
        //         cout<<unmp[x.first][i]<<" ";
        //     }
        //     cout<<endl;
        // }
        long long maxsize=0;
        for(auto x:unmp){
            for(int i=1;i<unmp[x.first].size();i++) {
                unmp[x.first][i]+=unmp[x.first][i-1];
            }
            maxsize=max(maxsize,(long long)unmp[x.first].size());
        }
        vector<long long> res(n);
        for(int i=1;i<=maxsize;i++){
            for(auto x:unmp){
                long long temp=unmp[x.first].size()%i;
                if(temp==unmp[x.first].size()) continue;
                res[i-1]+=unmp[x.first][unmp[x.first].size()-temp-1];
            }
        }
        for(int i=0;i<n;i++) cout<<res[i]<<" ";
        cout<<endl;
    }
}