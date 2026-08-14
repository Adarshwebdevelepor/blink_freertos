#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        long long res=1;
        long long low=1;
        long long high=1e10;
        while(low<=high){
            long long mid=(low+high)/2;
            long long cap=0;
            for(int j=0;j<n;j++){
                if(a[j]<mid) cap=cap+mid-a[j];
            }
            if(cap<=x) {
                res=mid;
                low=mid+1;
            }
            else high=mid-1;
        }
        cout<<res<<endl;
    }
}