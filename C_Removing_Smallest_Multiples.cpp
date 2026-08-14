#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string str;
        cin>>str;
        vector<bool> a(n+1);
        for(int i=0;i<=n;i++) a[i]=(str[i-1]=='1');
        // for(int i=1;i<=n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        // long long sm=0;
        vector<int> cost(n+1,0);
        for(int i=n;i>=1;i--){
            if(a[i]) continue;
            for(int j=i;j<=n;j=j+i){
                if(a[j]) break;
                cost[j]=i;
            }
        }
        long long sm=0;
        for(int i=1;i<=n;i++) sm+=cost[i];
        cout<<sm<<endl;
    }
}