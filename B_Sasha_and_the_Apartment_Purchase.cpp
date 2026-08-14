#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        sort(vec.begin(),vec.end());
        unordered_set<ll> unst;
        ll check;
        ll extra=0;
        for(int i=0;i<n;i++){
            ll after=n-i-1;
            ll prev=i;
            if(abs(after-prev)<=k+1) unst.insert(vec[i]);
            prev++;
            if(i==n-1) break;
            if(abs(after-prev)<=k){
                if((vec[i+1]-vec[i]-1)>0) extra+=(vec[i+1]-vec[i]-1);
            }

        }
        cout<<unst.size()+extra<<endl;
        
    }
}