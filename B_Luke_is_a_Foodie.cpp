#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x;
        cin>>n>>x;
        vector<long long> vec(n);
        for(long long i=0;i<n;i=i+1) cin>>vec[i];
        long long count=0;
        vector<long long> maxi(n);
        vector<long long> mini(n);
        for(long long i=0;i<n;i=i+1){
            maxi[i]=vec[i]+x;
            mini[i]=abs(vec[i]-x);
        }
        // for(long long i=0;i<n;i++) cout<<mini[i]<<" ";
        // cout<<endl;
        // for(long long i=0;i<n;i++) cout<<maxi[i]<<" ";
        // cout<<endl;
        long long j=1;
        long long i=0;
        while(j<n){
            if(maxi[i]>=mini[j] and mini[i]<=maxi[j]){
                maxi[i]=min(maxi[i],maxi[j]);
                mini[i]=max(mini[i],mini[j]); 
                j=j+1;        
            }
            else{
                count=count+1;
                i=j;
                j=j+1;
            }
        }
        cout<<count<<endl;

    }
}