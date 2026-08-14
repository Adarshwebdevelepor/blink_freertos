#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,m;
        cin>>n>>m;
        unordered_map<long long,long long> unmp;
        for(int i=0;i<m;i++) {
            long long x;
            cin>>x;
            unmp[x]++;
        }
        long long free=n-unmp.size();
        long long l=1;
        long long h=2*m;
        long long res=2*m;
        while(l<=h){
            long long mid=(l+h)/2;
            long long task=(mid/2)*free;
            long long extra=0;
            // cout<<mid<<" -- "<<endl;
            for(auto x:unmp){
                if(unmp[x.first]>mid){
                    extra+=unmp[x.first]-mid;
                }
                else task+=(mid-unmp[x.first])/2;
            }
                if(task>=extra){
                    h=mid-1;
                    res=mid;
                }
                else l=mid+1;
            // cout<<res<<endl;
        }
        cout<<res<<endl;
    }
}