#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    vector<int> a(n);
    vector<int> b(n);
    a[0]=vec[0];
    for(int i=1;i<n;i++) a[i]=a[i-1]+vec[i];
    b[n-1]=vec[n-1];
    for(int i=n-2;i>=0;i--) b[i]=b[i+1]+vec[i];
    ll maxi=0;
    // for(int i=0;i<n;i++) cout<<a[i]<<" ";
    // cout<<endl;
    // for(int i=0;i<n;i++) cout<<b[i]<<" ";
    // cout<<endl;
    for(int i=0;i<n;i++){
        ll temp=0;
        if(i<n-1) temp=b[i+1];
        for(int j=i;j>=0;j--){
            temp+=(1-vec[j]);
            ll num=temp;
            if(j-1>=0) num+=a[j-1];
            maxi=max(maxi,num);
        }
    }
    cout<<maxi<<endl;
}