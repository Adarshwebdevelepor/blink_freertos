#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<ll> res(n);
        for(int i=n-1;i>=0;i--){
            if(vec[i]>0){
                res[i]++;
                int low=(i-vec[i]);
                if(low>=0) res[low]--;
            }
        }
        for(int i=n-2;i>=0;i--){
            res[i]+=res[i+1];
        }
        for(int i=0;i<n;i++){
            if(res[i]>0) cout<<1<<" ";
            else cout<<0<<" ";
        }
        cout<<endl;
    }
}