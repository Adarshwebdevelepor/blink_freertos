#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x;
        cin>>n>>x;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<long long> sm(n);
        sort(vec.begin(),vec.end());
        sm[0]=vec[0];
        for(int i=1;i<n;i++) sm[i]=sm[i-1]+vec[i];
        // for(int i=0;i<n;i++) cout<<sm[i]<<' ';
        // cout<<endl;
        long long tc=0;
        long long day=0;
        long long td=0;
        long long tempx;
        for(int i=n;i>0;i--){
            long long prev=x;
            tempx=x-td*i;
            long long temp=tempx-sm[i-1];
            if(temp<0){
                x=prev;
                continue;
            }
            day=temp/i+1;
            // cout<<i<<" -- "<<day<<endl;
            tc+=day*i;
            td+=day;
        }
        cout<<tc<<endl;
    }
}