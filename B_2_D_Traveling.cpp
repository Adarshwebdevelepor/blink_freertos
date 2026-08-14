#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k,a,b;
        cin>>n>>k>>a>>b;
        vector<pair<long long,long long>> vec(n);
        for(int i=0;i<n;i++) {
            long long x, y;
            cin>>x>>y;
            vec[i].first = x, vec[i].second = y;
            // cin>>vec[i].first>>vec[i].second;
        }
        if(a<=k and b<=k){
            cout<<0<<endl;
            continue;
        }
        if(k==0){
        long long num1=abs(vec[a-1].first-vec[b-1].first);
        long long num2=abs(vec[a-1].second-vec[b-1].second);
        // cout<<num1<<" -- "<<num2<<endl;
        cout<<num1+num2<<endl;
        continue;
        }
        vector<long long> maj(k);
        vector<long long> temp(k);
        for(int i=0;i<k;i++){
            maj[i]=abs(vec[b-1].first-vec[i].first)+abs(vec[b-1].second-vec[i].second);
            temp[i]=abs(vec[a-1].first-vec[i].first)+abs(vec[a-1].second-vec[i].second);
        }
        long long mini1=maj[0];
        long long mini2=temp[0];
        for(int i=1;i<k;i++){
            mini1=min(mini1,maj[i]);
            mini2=min(mini2,temp[i]);
            
        }
        long long num=abs(vec[a-1].first-vec[b-1].first)+abs(vec[a-1].second-vec[b-1].second);
        cout<<min(mini1+mini2,num)<<endl;
    }
}