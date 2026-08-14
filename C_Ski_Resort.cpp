#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k,q;
        cin>>n>>k>>q;
        vector<long long> a(n);
        for(long long i=0;i<n;i++) cin>>a[i];
        long long i=0;
        long long j=0;
        long long res=0;
        while(j<n){
            if(a[j]<=q) j=j+1;
            else{
                long long temp=j-i;
                if(temp<k){
                    j=j+1;
                    i=j;
                }
                else{
                    temp=(long long)temp-(k-1);
                    res=res+(long long)(temp*(temp+1)/2);
                    j=j+1;
                    i=j;
                }
            }
        }
        long long temp=j-i;
        if(temp>=k){
            temp=(long long)temp-(k-1);
            res=res+(long long)(temp*(temp+1)/2);
        }
        cout<<res<<endl;

    }
}