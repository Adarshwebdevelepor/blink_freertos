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
        long long sm=0;
        long long maxi=0;
        for(long long i=0;i<n;i=i+1){
            sm=sm+vec[i];
            if(vec[i]%x!=0) maxi=maxi+vec[i]/x+1;
            else maxi=maxi+vec[i]/x;
        }
        long long mini;
        if(sm%x!=0) mini=sm/x+1;
        else mini=sm/x;
        cout<<mini<<" "<<maxi<<endl;
    }
}