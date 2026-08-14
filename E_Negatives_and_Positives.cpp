#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> a(n);
        long long mini=1e12;
        long long sm=0;
        int neg=0;
        int count=0;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            a[i]=abs(x);
            sm=sm+a[i];
            if(x<0) {
                neg=1;
                count++;
            }
            mini=min(mini,a[i]);
        }
        if(neg==1 and count%2!=0) cout<<sm-(long long)2*mini<<endl;
        else cout<<sm<<endl;
        

        
    }
}