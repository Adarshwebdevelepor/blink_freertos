#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<int> b(n);
        int res=0;
        if(a[0]==0) b[0]=1;
        int i=1;
        if(k==1 and b[0]==1) {
            res++;
            i++;
        }
        while(i<n){
            if(a[i]==0) b[i]=b[i-1]+1;
            if(b[i]==k){
                res++;
                i++;
            }
            i++;
        }
        cout<<res<<endl;
    }
}