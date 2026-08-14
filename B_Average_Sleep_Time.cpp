#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,k;
    cin>>n>>k;
    vector<long long> a(n);
    long long sm=0;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        sm+=a[i];
    }
    sm=sm*k;
    // cout<<"sm  "<<sm<<endl;
    long long sub=0;
    for(int i=1;i<k;i++){
        if(i<=n)sub+=(long long)(k-i)*a[i-1];
        else break;
    }
    int j=n-1;
    for(int i=1;i<k;i++){
        if(j>=0)sub+=(long long)(k-i)*a[j--];
        else break;
    }
    // cout<<sm<<" -- "<<sub<<endl;
    sm-=sub;
    cout<<fixed<<setprecision(10)<<(long double)sm/(n-k+1)<<endl;
}