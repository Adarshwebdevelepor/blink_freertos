#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        string s;
        cin>>s;
        int i=m-1;
        int j=m-1;
        while(i>=0 and s[i]=='.') i--;
        while(j<n and s[j]=='.') j++;
        if(m==1 or m==n){
            cout<<1<<endl;
            continue;
        }
        // cout<<i<<" -- "<<j<<endl;
        int l=i+2;
        int r=n-j+1;
        int ans1=max(l,r);
        // cout<<ans1<<endl;
        int l1=1e6;
        int r1=1e6;
        if(i+1<m-1) l1=m;
        else l1=l;
        if(j-1>m-1) r1=n-m+1;
        else r1=r;
        // cout<<l1<<" -> "<<r1<<endl;
        int ans2=min(l1,r1);
        cout<<min(ans1,ans2)<<endl;
    }
}