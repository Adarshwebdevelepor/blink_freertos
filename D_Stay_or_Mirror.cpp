#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> p(n);
        vector<int> ind(n+1);
        for(int i=0;i<n;i++) {
            cin>>p[i];
            if(p[i]==1) {
                ind[p[i]]=i;
            }
        }
        int res=0;
        for(int i=1;i<=n;i++){
            int temp=ind[i];
            int l1=0;
            int h1=0;
            for(int j=0;j<temp;j++){
                if(p[j]==-1) continue;
                if(p[j]>i) l1++;
            }
            // cout<<l1<<endl;
            for(int j=temp+1;j<n;j++){
                if(p[j]==-1) continue;
                if(p[j]<i) h1++;
            }
            res+=min(l1+h1,n-temp-1);
            p[temp]=-1;
        }
        cout<<res<<endl;
    }
}