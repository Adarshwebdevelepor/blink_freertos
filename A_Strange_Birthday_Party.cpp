#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int  n,m;
        cin>>n>>m;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<long long> c(m);
        for(int i=0;i<m;i++) cin>>c[i];
        sort(a.begin(),a.end(),greater<int>());
        int ind=0;
        long long sm=0;
        for(int i=0;i<n;i++){
            if(ind+1<a[i]){
                ind++;
                sm+=c[ind-1];
            }
            else sm+=c[a[i]-1];
        }
        cout<<sm<<endl;
    }
}