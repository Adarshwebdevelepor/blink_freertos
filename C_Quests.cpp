#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        vector<int> b(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        int temp=min(n,k);
        vector<long long> sm(n);
        vector<long long> maxi(n);
        long long nsm=0;
        int mxm=0;
        for(int i=0;i<temp;i++){
            nsm=nsm+a[i];
            sm[i]=nsm;
            mxm=max(mxm,b[i]);
            maxi[i]=mxm;
        }
        long long res=0;
        for(int i=0;i<temp;i++){
            long long t1=sm[i]+((k-i-1)*maxi[i]);
            res=max(res,t1);
        }
        cout<<res<<endl;
    }
}