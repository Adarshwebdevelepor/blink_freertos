#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,m;
        cin>>n>>m;
        vector<long long> a(m);
        for(int i=0;i<m;i++) cin>>a[i];
        sort(a.begin(),a.end());
        vector<long long> b(m);
        for(int i=1;i<m;i++){
            b[i-1]=a[i]-a[i-1]-1;
        }
        b[m-1]=n-a[m-1]+a[0]-1;
        sort(b.begin(),b.end(),greater<int>());
        // for(int i=0;i<m;i++) cout<<b[i]<<" ";
        // cout<<endl;
        long long sm=0;
        long long temp=1;
        for(int i=0;i<m;i++){
            long long ntemp=b[i]-temp;
            if(ntemp==0){
                sm=sm+1;
                break;
            }
            else if(ntemp<0) break;
            sm=sm+ntemp;
            temp=temp+4;
        }
        cout<<n-sm<<endl;

    }
}