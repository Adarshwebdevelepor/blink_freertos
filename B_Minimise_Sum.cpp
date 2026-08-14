#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        if(n==2){
            if(a[0]<=a[1]) cout<<2*a[0]<<endl;
            else cout<<a[0]+a[1]<<endl;
            continue;
        }
        if(a[1]>=a[0]) cout<<2*a[0]<<endl;
        else cout<<a[0]+a[1]<<endl;
    }
}