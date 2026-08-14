#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<long long> vec((long long)n*k);
        for(long long i=0;i<(long long)n*k;i++) cin>>vec[i];
        long long i=0;
        long long j=vec.size()-1;
        long long temp;
        if(n%2!=0) temp=(long long)n/2+1;
        else temp=n/2;
        long long res=0;
        while(i<=j){
            vector<long long> vect(n);
            long long k=0;
            for(long long p=0;p<temp-1;p=p+1){
                vect[k]=vec[i];
                k=k+1;
                i=i+1;
            }
            for(long long p=0;p<(long long)n-temp+1;p=p+1){
                vect[k]=vec[j];
                k=k+1;
                j=j-1;
            }
            res=res+vect[n-1];
        }
        cout<<res<<endl;
    }
}