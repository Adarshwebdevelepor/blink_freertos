#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<long long> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    long long sm=0;
    for(int i=0;i<n;i++) sm+=a[i];
    map<pair<long long,long long>,long long> mp;
    int count=0;
    int trig=0;
    long long prev=0;
    while(q--){
        int t;
        cin>>t;
        
        if(t==2){
            trig=1;
            long long temp;
            cin>>temp;
            sm=temp*n;
            cout<<sm<<endl;
            prev=temp;
            count++;
        }
        else if(t==1 and trig==0){
            long long i,j;
            cin>>i>>j;
            sm=sm+j-a[i-1];
            a[i-1]=j;
            cout<<sm<<endl;
        }
        else if(t==1 and trig==1){
            long long i,j;
            cin>>i>>j;
            if(mp[{count,i}]==0){
                sm=sm-prev+j;
                mp[{count,i}]=j;
            }
            else{
                long long x=mp[{count,i}];
                sm=sm-x+j;
                mp[{count,i}]=j;
            }
            cout<<sm<<endl;
        }
    }
}