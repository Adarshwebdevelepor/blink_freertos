#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,p;
        cin>>n>>p;
        vector<pair<int,int>> a(n);
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a[i].second=x;
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a[i].first=x;
        }
        sort(a.begin(),a.end());
        int i=0;
        n--;
        long long res=p;
        while(a[i].first<p and n>0){
            if(a[i].second<=n)res=res+(long long)a[i].first*a[i].second;
            else res=res+(long long)a[i].first*n;
            n=n-a[i].second;
            i++;
        }
        if(n>0) res=res+(long long)n*p;
        cout<<res<<endl;
    }
}