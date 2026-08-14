#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,c;
        cin>>n>>c;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        long long low=1;
        long long high=1e9;
        while(low<=high){
            long long mid=(low+high)/2;
            long long sm=0;
            for(int i=0;i<n;i++){
                sm=sm+(a[i]+2*mid)*(a[i]+2*mid);
                if(sm>c) break;
            }
            if(sm==c){
                cout<<mid<<endl;
                break;
            }
            else if(sm<c) low=mid+1;
            else high=mid-1;
        }
    }
}