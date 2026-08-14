#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<int> p(n);
        p[0]=a[0];
        for(int i=1;i<n;i++) p[i]=min(p[i-1],a[i]);
        vector<int> s(n);
        s[n-1]=a[n-1];
        for(int i=n-2;i>=0;i--) s[i]=max(s[i+1],a[i]);
        for(int i=0;i<n;i++){
            if(a[i]==p[i] or a[i]==s[i]) cout<<1;
            else cout<<0;
        }
        cout<<endl;
    }
}