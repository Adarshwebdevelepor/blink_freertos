#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,s;
        cin>>n>>s;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int maxi=vec[n-1];
        int mini=vec[0];
        if(s<=mini){
            cout<<maxi-s<<endl;
            continue;
        }
        else if(s>=maxi){
            cout<<s-mini<<endl;
            continue;
        }
        int l=s-mini;
        int r=maxi-s;
        if(l<=r){
            cout<<2*l+r<<endl;
        }
        else{
            cout<<2*r+l<<endl;
        }


    }
}