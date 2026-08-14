#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a.begin(),a.end(),greater<long long>());
        long long sm=0;
        for(int i=0;i<n;i++) sm+=a[i];
        vector<long long> vec1(k+1);
        vec1[0]=0;
        for(int i=1;i<k+1;i++){
            vec1[i]=vec1[i-1]+a[i-1];
        }
        vector<long long> vec2(k+1);
        vec2[0]=0;
        int temp=n-1;
        for(int i=1;i<k+1;i++){
            vec2[i]=a[temp]+a[temp-1]+vec2[i-1];
            temp=temp-2;
        }
        // for(int i=0;i<n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        // for(int i=0;i<k+1;i++) cout<<vec1[i]<<" ";
        // cout<<endl;
        // for(int i=0;i<k+1;i++) cout<<vec2[i]<<" ";
        // cout<<endl;
        long long mini=1e18;
        for(int i=0;i<k+1;i++){
            mini=min(vec2[i]+vec1[k-i],mini);
        }
        cout<<sm-mini<<endl;
    }
}