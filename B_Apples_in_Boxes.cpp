#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int maxi=0;
        int mini=INT_MAX;
        long long sm=0;
        int count=0;
        for(int i=0;i<n;i++){
            if(vec[i]>maxi){
                maxi=vec[i];
            }
            mini=min(mini,vec[i]);
            sm=sm+vec[i];
        }
        for(int i=0;i<n;i++){
            if(vec[i]==maxi) count++;
        }
        if(maxi-mini>k and count>1) {
            cout<<"Jerry"<<endl;
            continue;
        }
        else if(--maxi-mini>k) {
            cout<<"Jerry"<<endl;
            continue;
        }
        if(sm%2==0) cout<<"Jerry"<<endl;
        else cout<<"Tom"<<endl;
    }
}