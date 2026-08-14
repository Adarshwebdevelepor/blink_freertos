#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,q;
        cin>>n>>q;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<long long> b(q);
        for(int i=0;i<q;i++) cin>>b[i];
        vector<long long> height(n);
        height[0]=a[0];
        for(int i=1;i<n;i++) height[i]=height[i-1]+a[i];
        vector<long long> rel(n);
        rel[0]=a[0];
        for(int i=1;i<n;i++) rel[i]=max(rel[i-1],a[i]);
        vector<long long> res(q);
        for(int i=0;i<q;i++){
            int ind=upper_bound(rel.begin(),rel.end(),b[i])-rel.begin();
            ind--;
            if(ind>=0)res[i]=height[ind];
        }
        for(int i=0;i<q;i++) cout<<res[i]<<" ";
        cout<<endl;
        }
}