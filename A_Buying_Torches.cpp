#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long ts=k*y+k-1;
        long long r=0;
        if(ts%(x-1)==0)r=ts/(x-1);
        else r=(ts/(x-1))+1;
        cout<<r+k<<endl;
    }
}