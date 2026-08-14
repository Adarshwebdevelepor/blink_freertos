#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k;
        cin>>n>>k;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<pair<long long,int>> res(n);
        vector<int> fres;
        for(int i=0;i<n;i++){
            if((long long)vec[i]%k!=0) res[i]={(long long)vec[i]%k,i};
            else fres.push_back(i+1);
        }
        sort(res.begin(),res.end(),greater<pair<long long,int>>());
        int i=0;
        while(i<res.size()){
            long long x=res[i].first;
            vector<int> temp;
            while(i<res.size() and res[i].first==x){
                temp.push_back(res[i].second+1);
                i++;
            }
            sort(temp.begin(),temp.end());
            for(int j=0;j<temp.size();j++) fres.push_back(temp[j]);
        }
        for(int i=0;i<n;i++) cout<<fres[i]<<" ";
        cout<<endl;
    }
}